// FUN_0052c666 at 0052c666

undefined4 __fastcall FUN_0052c666(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  if (*(int *)(param_1 + 0x14) == 1) {
    FUN_004012fd();
    iVar1 = FUN_004333a1();
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    if (iVar1 == 0) {
      piVar2 = (int *)FUN_004012fd();
      *(undefined4 *)(*piVar2 + 0x38) = 0;
      if (param_1 != 0) {
        FUN_0056f0d0();
      }
      FUN_004012fd();
      FUN_0063f0d0();
      if (param_1 != 0) {
        FUN_0056f0d0();
      }
      *(undefined4 *)(param_1 + 0x20) = 0;
      pcVar4 = "";
      uVar3 = 7;
      *(undefined4 *)(param_1 + 0x14) = 2;
      iVar1 = FUN_00408cd6();
      FUN_00551ae0(iVar1,uVar3,pcVar4);
    }
  }
  return 1;
}

