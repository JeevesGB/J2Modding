// FUN_0045b4d3 at 0045b4d3

void FUN_0045b4d3(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *this;
  
  if (*(int *)(param_1 + 0x1a8) != 0) {
    FUN_0065f940();
    FUN_0065f7d0();
    FUN_0065faf0(*(int *)(param_1 + 0x1a8));
    FUN_00650410(this,2);
    FUN_00650550();
    *(undefined4 *)(*(int *)(param_1 + 0x1a8) + 0x1090) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x1a8) + 0x1090) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x1a8) + 0x1080) = 0;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1a8) + 0x1008) + 0x14) = 0;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1a8) + 0x100c) + 0x14) = 0;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1a8) + 0x1010) + 0x14) = 0;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1a8) + 0x1014) + 0x14) = 0;
    iVar2 = *(int *)(param_1 + 0x1a8);
    uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x1004) + 0x1a4);
    *(undefined4 *)(iVar2 + 0x10c0) = uVar1;
    *(undefined4 *)(iVar2 + 0x10c4) = uVar1;
    *(undefined4 *)(*(int *)(param_1 + 0x1a8) + 0x10c0) = 0;
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    FUN_00466682();
  }
  return;
}

