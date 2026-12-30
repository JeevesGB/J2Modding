// FUN_0063d5e0 at 0063d5e0

void FUN_0063d5e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  
  for (; in_EAX != param_1; in_EAX = in_EAX + 8) {
    iVar2 = *(int *)(in_EAX + 4);
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      *(undefined4 *)(in_EAX + 4) = 0;
    }
  }
  return;
}

