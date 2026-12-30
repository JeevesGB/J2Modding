// FUN_00545262 at 00545262

undefined4 FUN_00545262(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + 0x18);
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  if (iVar2 != 0) {
    *param_2 = 0x3719cc90;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xb0) = 200;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xa8) = 0xad;
  return 0xffffffff;
}

