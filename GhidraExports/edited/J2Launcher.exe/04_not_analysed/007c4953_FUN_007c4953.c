// FUN_007c4953 at 007c4953

undefined4 __thiscall FUN_007c4953(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_007f6428();
  if (param_2 < iVar1) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + param_3 * 0x14 + 8) + param_2 * 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

