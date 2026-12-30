// FUN_0098781f at 0098781f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall FUN_0098781f(int *param_1,undefined4 param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  FILE *_File;
  undefined1 local_1818 [5120];
  void *local_418;
  undefined1 local_414 [524];
  undefined1 local_208 [512];
  undefined4 local_8;
  
  local_8 = 0x98782c;
  FUN_009877e0();
  uVar1 = 0x80000000;
  local_8 = 4;
  uVar3 = 2;
  if (param_3 != '\0') {
    uVar1 = 0xc0000000;
    local_8 = 2;
    uVar3 = 4;
  }
  iVar2 = (*DAT_00cc7596)(param_2,uVar1,3,0,3,0,0);
  *param_1 = iVar2;
  if (iVar2 == -1) {
    uVar3 = (*DAT_00cc7492)();
    pcVar4 = s_CFileAsBuffer__LoadFile___Create_00cb19c0;
  }
  else {
    iVar2 = (*DAT_00cc75b6)(iVar2,0,uVar3,0,0,0);
    param_1[1] = iVar2;
    if (iVar2 == 0) {
      uVar3 = (*DAT_00cc7492)();
      param_2 = 0;
      pcVar4 = s_CFileAsBuffer__LoadFile___Create_00cb1988;
    }
    else {
      iVar2 = (*DAT_00cc75d6)(iVar2,local_8,0,0,0);
      param_1[2] = iVar2;
      if (iVar2 != 0) {
        return 1;
      }
      uVar3 = (*DAT_00cc7492)();
      param_2 = 0;
      pcVar4 = s_CFileAsBuffer__LoadFile___MapVie_00cb1954;
    }
  }
  uVar3 = FUN_00489380(local_1818,pcVar4,param_2,uVar3);
  FUN_005d8620(local_208,uVar3);
  if (local_418 != (void *)0x0) {
    _free(local_418);
  }
  iVar2 = param_1[3];
  if (iVar2 == 1) {
    FUN_009877ba(local_208);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_414,&DAT_00cb91c8);
  }
  if (iVar2 == 2) {
    _File = (FILE *)&DAT_00ae9440;
  }
  else {
    if (iVar2 != 3) {
      if (iVar2 == 4) {
        (*DAT_00cc7886)(0,local_208,s_Error_00c881b0,0x10);
      }
      goto LAB_00987949;
    }
    _File = (FILE *)&DAT_00ae9460;
  }
  FID_conflict__fwprintf(_File,(wchar_t *)s_ERROR___s_00cb1948,local_208);
LAB_00987949:
  FUN_009877e0();
  return 0;
}

