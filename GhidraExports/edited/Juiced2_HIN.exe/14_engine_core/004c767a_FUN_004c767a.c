// FUN_004c767a at 004c767a

void FUN_004c767a(void)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int *piVar3;
  
  if ((*(int *)(DAT_007992a8 + 0x1c) == 1) &&
     (((*(int *)(DAT_007a08e8 + 0x41c) == 6 || (*(int *)(DAT_007a08e8 + 0x41c) == 5)) &&
      (iVar2 = FUN_0057bb80(&DAT_007a9220), piVar3 = DAT_007a92f8, iVar2 != 0)))) {
    for (; piVar3 != DAT_007a92fc; piVar3 = piVar3 + 0x2e) {
      bVar1 = FUN_004c61be(*piVar3);
      if (CONCAT31(extraout_var,bVar1) != 0) {
        iVar2 = FUN_004c4138();
        iVar2 = *(int *)(iVar2 + 0x278);
        piVar3[8] = *(int *)(iVar2 + 0x7c) + *(int *)(iVar2 + 0x5c);
        piVar3[9] = *(int *)(iVar2 + 0x84);
        FUN_004c4146(0);
      }
    }
  }
  return;
}

