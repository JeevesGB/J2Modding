// FUN_008acec2 at 008acec2

undefined4 __fastcall FUN_008acec2(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x848);
  if ((((iVar1 != 1000) && (iVar1 != 0x3e9)) && (iVar1 != 0)) &&
     (((iVar1 != 1 && (iVar1 != 5)) && (iVar1 != 4)))) {
    return 0;
  }
  return 1;
}

