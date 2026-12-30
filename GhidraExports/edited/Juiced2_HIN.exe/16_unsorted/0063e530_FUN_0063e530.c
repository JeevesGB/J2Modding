// FUN_0063e530 at 0063e530

void FUN_0063e530(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  int iVar3;
  uint uVar4;
  int *unaff_EDI;
  int *piStack_1c;
  int *piStack_14;
  undefined1 auStack_10 [4];
  
  piVar2 = param_2;
  iVar1 = *in_EAX;
  FUN_0040c570("USERDATA");
  (**(code **)(iVar1 + 0x20))(&param_2);
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 0x20))(auStack_10,4);
    iVar1 = *piVar2;
    iVar3 = piVar2[1] - iVar1 >> 1;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar3 + -1;
    }
    (**(code **)(*piStack_14 + 0x20))(iVar1,iVar3 * 2 + 2);
    if (piStack_1c != (int *)0x0) {
      uVar4 = InterlockedDecrement(piStack_1c + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piStack_1c + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

