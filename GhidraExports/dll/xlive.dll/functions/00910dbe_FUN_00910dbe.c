// FUN_00910dbe at 00910dbe

undefined4 FUN_00910dbe(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = (short)param_1;
  if ((((sVar2 != 0) && (iVar1 = FUN_00910801(param_1), iVar1 == 0)) && (sVar2 != 0x3e)) &&
     (sVar2 != 0x2f)) {
    return 1;
  }
  return 0;
}

