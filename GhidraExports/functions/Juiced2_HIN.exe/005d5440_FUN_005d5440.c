// FUN_005d5440 at 005d5440

void __fastcall FUN_005d5440(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  uint uVar4;
  
  if (*(int *)(in_EAX + 0x110) != 0) {
    FUN_005ddc30(param_1);
  }
  iVar2 = *param_1;
  iVar3 = DAT_007af27c;
  if ((iVar2 != 0) && (iVar2 != DAT_007af27c)) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
    iVar3 = *param_1;
    if (DAT_007af27c != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(DAT_007af27c + 8) + 4) + 8 + DAT_007af27c);
      DAT_007af27c = *param_1;
      uVar4 = InterlockedDecrement(piVar1 + 1);
      iVar3 = DAT_007af27c;
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
        iVar3 = DAT_007af27c;
      }
    }
  }
  DAT_007af27c = iVar3;
  return;
}

