// FUN_0063d770 at 0063d770

void FUN_0063d770(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  uint uVar3;
  
  for (; in_EAX != param_1; in_EAX = in_EAX + 1) {
    iVar2 = *in_EAX;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      *in_EAX = 0;
    }
  }
  return;
}

