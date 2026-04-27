
#if defined _I_SCMD_INCLUDED
	#endinput
#endif
#define _I_SCMD_INCLUDED

            // Includes
#include <YSI_Coding\y_hooks>

#define SCOMMAND:%1(%2)          \
			forward scmd_%1(%2); \
			public scmd_%1(%2)

#define SCMD:%1(%2) \
			SCOMMAND:%1(%2)

hook OnRconCommand(const cmd[]) {

    static funcname[144] = "scmd_";

    new pos = 0, tmp;
    while((tmp = cmd[pos]) > ' ') {
     
        if('A' <= tmp <= 'Z') funcname[pos++ + 5] = tmp | 0x20;
        else funcname[pos++ + 5] = tmp;
    }

    funcname[pos + 5] = 0;

    while (cmd[pos] == ' ') pos++;

    if(cmd[pos])
        CallLocalFunction(funcname, "s", cmd[pos]);
    else
        CallLocalFunction(funcname, "s", "\1");

    return true;
}
