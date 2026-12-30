// FUN_00760701 at 00760701

undefined1 FUN_00760701(void)

{
  FILE *pFVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  undefined1 uVar5;
  int unaff_EDI;
  undefined1 local_408 [1024];
  int local_8;
  
  if (unaff_EDI == 0) {
    return 0;
  }
  FUN_0046f664(&DAT_00c7d790);
  FUN_005d8620();
  pFVar1 = (FILE *)FUN_005d9408();
  if (pFVar1 != (FILE *)0x0) {
    _fclose(pFVar1);
    return 1;
  }
  uVar2 = FUN_0046f664(&DAT_00c651a4);
  local_8 = (*(code *)PTR_FUN_00cc754e)(uVar2);
  if (local_8 == 0) {
    return 0;
  }
  uVar2 = FUN_0046f664(&DAT_00c63f08);
  pcVar3 = (code *)(*(code *)PTR_FUN_00cc74e2)(local_8,uVar2);
  if (pcVar3 != (code *)0x0) {
    _memset(local_408,0,0x400);
    iVar4 = (*pcVar3)(0,local_408,0x10,0);
    if (iVar4 != 0) {
      FUN_005d8620();
      FUN_0046f664(&DAT_00c7d778);
      FUN_005d8630();
      pFVar1 = (FILE *)FUN_005d9408();
      if (pFVar1 != (FILE *)0x0) {
        _fclose(pFVar1);
        uVar5 = 1;
        goto LAB_007607d9;
      }
    }
  }
  uVar5 = 0;
LAB_007607d9:
  (*DAT_00cc762e)(local_8);
  return uVar5;
}

