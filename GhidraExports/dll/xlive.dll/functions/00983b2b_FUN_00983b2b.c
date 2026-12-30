// FUN_00983b2b at 00983b2b

undefined4 __thiscall FUN_00983b2b(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  if ((param_2 < (uint)(param_1[2] + iVar1)) || ((uint)(param_1[1] + iVar1) < param_2)) {
    uVar2 = 0x8007007a;
  }
  else {
    param_1[2] = param_2 - iVar1;
    uVar2 = 0;
  }
  return uVar2;
}

