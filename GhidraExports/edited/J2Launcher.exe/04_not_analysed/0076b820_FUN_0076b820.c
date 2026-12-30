// FUN_0076b820 at 0076b820

int FUN_0076b820(undefined4 param_1,undefined4 param_2)

{
  FILE *_File;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  _File = (FILE *)FUN_005d9408(param_1,param_2);
  if (_File == (FILE *)0x0) {
    uVar1 = (*DAT_00cc7492)(s___crypto_bio_bss_file_c_00c802ec,0x7a);
    FUN_00762a94(2,1,uVar1);
    FUN_007627f2(5,s_fopen___00c80304,param_1,&DAT_00c8030c,param_2,&DAT_00c80310);
    piVar2 = (int *)FUN_005dcc34();
    if (*piVar2 == 2) {
      uVar4 = 0x7d;
      uVar1 = 0x80;
    }
    else {
      uVar4 = 0x7f;
      uVar1 = 2;
    }
    FUN_00762a94(0x20,0x6d,uVar1,s___crypto_bio_bss_file_c_00c802ec,uVar4);
    return 0;
  }
  iVar3 = FUN_00762182(&DAT_00b20ed4);
  if (iVar3 == 0) {
    _fclose(_File);
    iVar3 = 0;
  }
  else {
    FUN_00761fab(iVar3,0x6a,1);
  }
  return iVar3;
}

