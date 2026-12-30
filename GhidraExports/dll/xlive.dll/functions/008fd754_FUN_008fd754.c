// FUN_008fd754 at 008fd754

undefined4 __fastcall FUN_008fd754(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  if ((((cVar1 != -0x40) || (param_1[1] != -0x58)) && (cVar1 != '\n')) &&
     (((cVar1 != -0x54 || ((byte)param_1[1] < 0x10)) || (0x1f < (byte)param_1[1])))) {
    return 0;
  }
  return 1;
}

