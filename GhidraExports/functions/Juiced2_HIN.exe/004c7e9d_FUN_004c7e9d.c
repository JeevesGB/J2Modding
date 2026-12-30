// FUN_004c7e9d at 004c7e9d

void FUN_004c7e9d(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *extraout_ECX;
  void *this;
  undefined4 *local_10;
  int local_c;
  
  FUN_004010a1();
  DAT_007988f4 = param_1;
  iVar2 = FUN_004c5e2a(extraout_ECX);
  piVar3 = FUN_004c3aef(iVar2);
  puVar1 = DAT_007988f4;
  if (piVar3 != DAT_007a92a4) {
    piVar3[0x9de] = (int)DAT_007988f4;
    iVar2 = FUN_004c8978((uint *)(piVar3 + 100),puVar1);
    if (iVar2 != 0) {
      FUN_004c383c(this,piVar3);
    }
  }
  if (local_c != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
  }
  return;
}

