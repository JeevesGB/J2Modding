// FUN_00520d73 at 00520d73

void FUN_00520d73(void)

{
  undefined4 *in_EAX;
  
  *in_EAX = CScriptedContestParse::vftable;
  *(undefined1 *)((int)in_EAX + 0x45) = 0xff;
  in_EAX[0x1a] = 0;
  in_EAX[9] = 0;
  in_EAX[10] = 0;
  *(undefined1 *)((int)in_EAX + 0x85) = 0;
  *(undefined1 *)(in_EAX + 0x1b) = 0;
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[7] = 0;
  return;
}

