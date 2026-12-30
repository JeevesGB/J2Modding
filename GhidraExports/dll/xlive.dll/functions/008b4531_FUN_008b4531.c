// FUN_008b4531 at 008b4531

void __fastcall FUN_008b4531(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_1 + 0x4e8) = 0;
  FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x1a);
  iVar1 = *(int *)(param_1 + 0x4e4);
  if (iVar1 < 0) {
    if (iVar1 != -0x7fea7eef) {
      if (iVar1 == -0x7fea7eee) {
        *(undefined4 *)(param_1 + 0x4c8) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 8) =
             *(undefined4 *)(*(int *)(param_1 + 8) + 0x830);
        uVar2 = FUN_008a362d(0x122);
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc) = uVar2;
        uVar2 = FUN_008a362d(0x118);
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10) = uVar2;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14) = 3;
        iVar1 = *(int *)(param_1 + 0x18);
        uVar3 = 1;
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
        uVar2 = FUN_008a362d(299);
        FUN_009c9f7a(uVar2,uVar3);
        uVar3 = 0;
        uVar2 = FUN_008a362d(0x127);
        FUN_009c9f7a(uVar2,uVar3);
        FUN_009ca065();
        return;
      }
      FUN_008b34db(iVar1);
    }
  }
  else {
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    if (*(uint *)(param_1 + 0x40) < *(uint *)(param_1 + 0x4c)) {
      FUN_008b3ebf();
      return;
    }
    if (*(int *)(param_1 + 0x4fc) != 0) {
      FUN_008b3737();
      FUN_008b3f15();
      return;
    }
  }
  return;
}

