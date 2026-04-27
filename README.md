# 🫧 Pawn Console Commands
Treat your commands sent to the console the same way you would a `zcmd` command.

# 📝 Example Usage
### With SSCANF
```pawn
SCMD:message(params[]) {

    new
      playerid,
      string[32]
    ;

    if(sscanf(params, "dd", playerid, string))
        return print("Use command '/message [playerid] [msg]'");

    if(!IsPlayerConnected(playerid))
        return print("Player not connected");

    SendClientMessage(playerid, -1, string);    
    print("Message sent successfully");
    return true;
}
```

# 🍪 Dependencies
- YSI-Includes: https://github.com/pawn-lang/YSI-Includes/releases
