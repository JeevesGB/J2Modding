// FUN_005de2a0 at 005de2a0

undefined4 __fastcall
FUN_005de2a0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  uint uVar1;
  int *unaff_ESI;
  
  uVar1 = in_EAX - 0xffca;
  if (in_EAX < 0x10000) {
    uVar1 = in_EAX;
  }
  if (*(int *)(*(int *)(param_2 + 0xc) + uVar1 * 4) == 0) {
    FUN_004320d2();
    return 0;
  }
  if (0xffff < in_EAX) {
    in_EAX = in_EAX - 0xffca;
  }
  (**(code **)(**(int **)(*(int *)(param_2 + 0xc) + in_EAX * 4) + 4))(param_3,param_4);
  if ((*(uint *)(*unaff_ESI + *(int *)(*(int *)(*unaff_ESI + 4) + 4) + 8) & 0x40000000) != 0) {
    FUN_0056f0d0();
    return 0;
  }
  return 1;
}

