// FUN_004f2033 at 004f2033

bool __fastcall FUN_004f2033(int param_1)

{
  int *piVar1;
  bool bVar2;
  int in_EAX;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    bVar2 = false;
  }
  else {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0xc) + 0xc) + 8 + in_EAX * 0x1e8);
    piVar3 = piVar1;
    if (piVar1 != (int *)0x0) {
      FUN_0056f0c0();
      FUN_0056f0c0();
    }
    bVar2 = FUN_0068bb90(*(void **)(param_1 + 0x14),piVar3);
    if (piVar1 != (int *)0x0) {
      FUN_0056f0d0();
    }
  }
  return bVar2;
}

