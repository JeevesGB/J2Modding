// FUN_0094ce13 at 0094ce13

void __fastcall FUN_0094ce13(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_00936e40(*(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  piVar1 = (int *)(param_1 + 0x14);
  iVar2 = 4;
  do {
    if (*piVar1 != 0) {
      FUN_009203df(*piVar1);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

