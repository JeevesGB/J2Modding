// FUN_008af407 at 008af407

undefined4 __thiscall FUN_008af407(int param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_009531bd(*(undefined4 *)(param_1 + 4));
  if (uVar1 < (uint)(iVar2 + *param_2)) {
    *param_3 = 1;
  }
  return 0;
}

