// FUN_0063bc90 at 0063bc90

void FUN_0063bc90(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  while (param_1 != param_5) {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      *(undefined4 *)(param_1 + 4) = 0;
    }
    param_1 = param_1 + 8;
    if (param_1 == param_3) {
      param_1 = *(int *)(param_4 + 4);
      param_4 = param_4 + 4;
      param_3 = param_1 + 0x80;
    }
  }
  return;
}

