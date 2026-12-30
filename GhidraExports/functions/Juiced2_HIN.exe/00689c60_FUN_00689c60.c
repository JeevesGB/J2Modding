// FUN_00689c60 at 00689c60

void __fastcall FUN_00689c60(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int aiStack_c [2];
  
  aiStack_c[0] = param_1;
  FUN_00689b00(param_1,(undefined4 *)0x0);
  if (*(int *)(param_1 + 0x130) != 0) {
    FUN_004320d2();
    FUN_004320d2();
  }
  iVar1 = *(int *)(param_1 + 0x130);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x130) = 0;
    piVar3 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    *(undefined4 *)(param_1 + 0x128) = 0;
    FUN_0059cbf0();
  }
  if (*(int *)(param_1 + 0x688) != 0) {
    piVar3 = FUN_00418298(aiStack_c);
    FUN_006895e0(piVar3);
    if (aiStack_c[0] != 0) {
      FUN_0056f130();
    }
  }
  return;
}

