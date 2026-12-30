// FUN_004c76f4 at 004c76f4

void FUN_004c76f4(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  int *piVar3;
  int unaff_EDI;
  undefined4 *local_c;
  int local_8;
  
  FUN_004010a1();
  for (piVar3 = DAT_007a92f8; piVar3 != DAT_007a92fc; piVar3 = piVar3 + 0x2e) {
    bVar2 = FUN_004c61be(*piVar3);
    if ((CONCAT31(extraout_var,bVar2) != 0) && (piVar3[2] == unaff_EDI)) {
      piVar3[10] = 1;
      piVar3[0xb] = param_1;
      piVar3[5] = param_2;
      iVar1 = *(int *)(*(int *)(unaff_EDI + 0x2c) + 0x278);
      if (iVar1 == 0) {
        piVar3[8] = 0;
      }
      else {
        piVar3[8] = *(int *)(iVar1 + 0x7c);
      }
      FUN_004c4146(1);
    }
  }
  if (local_8 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
  }
  return;
}

