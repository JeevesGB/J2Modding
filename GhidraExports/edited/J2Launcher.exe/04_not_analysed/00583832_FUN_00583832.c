// FUN_00583832 at 00583832

undefined1 FUN_00583832(code *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 local_c;
  undefined2 local_8;
  
  if (param_1 == (code *)0x0) {
    return 2;
  }
  uStack_14 = 0;
  local_c = 0x15;
  local_8 = 0xc;
  local_18 = 0x8000000;
  iStack_10 = (uint)CONCAT12((char)((param_3 % 0x10000) % 0x100),
                             CONCAT11((char)((param_3 % 0x10000) / 0x100),(char)(param_3 / 0x10000))
                            ) << 8;
  iVar1 = (*param_1)(param_2,&local_c,6,&local_18,0xc);
  return iVar1 != 0;
}

