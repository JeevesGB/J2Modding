// FUN_00bed996 at 00bed996

undefined4 FUN_00bed996(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *local_14;
  undefined *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00bed4ac();
  local_c = 0;
  local_8 = 0;
  local_14 = &DAT_0041a1c8;
  local_10 = &DAT_00401468;
  if (param_1 < 2) {
LAB_00beda2d:
    FID_conflict__wprintf(&DAT_0041a3fc,&DAT_0041a258);
    FID_conflict__wprintf(&DAT_0041a3cc,&DAT_0041a1c8);
    FID_conflict__wprintf("]+3",&DAT_0041a1c8);
    FID_conflict__wprintf(&DAT_0041a370);
    iVar2 = FUN_0050ab13(&local_14);
    if (iVar2 == 0) {
      ppuVar3 = &PTR_DAT_0041a320;
    }
    else {
      ppuVar3 = &PTR_DAT_0041a348;
    }
    FUN_00bed55d(ppuVar3);
    return 0;
  }
  cVar1 = **(char **)(param_2 + 4);
  if ((cVar1 != '-') && (cVar1 != '/')) goto LAB_00beda2d;
  iVar2 = __stricmp(&DAT_0041a448,*(char **)(param_2 + 4) + 1);
  if (iVar2 == 0) {
    FID_conflict__wprintf((char *)&PTR_LAB_0041a430);
    FUN_00bed6de();
  }
  else {
    iVar2 = __stricmp((char *)&PTR_DAT_0041a428,(char *)(*(int *)(param_2 + 4) + 1));
    if (iVar2 != 0) {
      FID_conflict__wprintf((char *)&PTR_DAT_0041a404,&DAT_0041a1c8,*(undefined4 *)(param_2 + 4));
      iVar2 = 1;
      goto LAB_00beda27;
    }
    FUN_00bed7cb();
  }
  iVar2 = 0;
LAB_00beda27:
                    /* WARNING: Subroutine does not return */
  _exit(iVar2);
}

