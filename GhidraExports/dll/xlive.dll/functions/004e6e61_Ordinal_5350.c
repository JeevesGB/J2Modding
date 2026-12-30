// Ordinal_5350 at 004e6e61

void Ordinal_5350(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 int param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 local_24 [28];
  uint local_8;
  
                    /* 0xe6e61  5350   */
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar3 = param_2;
  iVar4 = param_6;
  iVar1 = FUN_005388b3(1);
  if (((((-1 < iVar1) && (param_1 == 0)) && (param_2 != 0)) && ((param_3 == 1 && (param_4 != 0))))
     && ((param_6 != 0 && ((param_7 == 0 && (iVar1 = FUN_004e7a21(param_2,local_24), -1 < iVar1)))))
     ) {
    puVar2 = (undefined4 *)FUN_00543191(0x220);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 0;
      FUN_004e883c();
    }
    if (puVar2 != (undefined4 *)0x0) {
      iVar1 = FUN_004e8897(local_24);
      if ((-1 < iVar1) && (iVar1 = FUN_004e8865(0,param_4,param_5), -1 < iVar1)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d436c();
      }
      FUN_004e6b90(1);
    }
  }
  FUN_0045228a(iVar3,iVar4);
  return;
}

