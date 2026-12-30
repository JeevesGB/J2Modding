// FUN_00bf2831 at 00bf2831

undefined4 FUN_00bf2831(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined1 local_108 [256];
  int local_8;
  
  local_8 = 0;
  FUN_00bfcebc(local_108,&DAT_0041b66c);
  FUN_00bfcecc(local_108,param_1);
  (*(code *)0xc91e4)(0x80000002,local_108,0,1,&local_8);
  if (local_8 == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = (*(code *)0x49c0c)(local_8,&DAT_0041b660,0,0,param_2,&param_3);
    if (iVar1 != 0) {
      (*(code *)0x57c0c)(param_2,param_3);
      sVar2 = _strlen(param_2);
      if (param_2[sVar2 - 1] != '\\') {
        FUN_00bfcecc(param_2,&DAT_0041b65c);
      }
      FUN_00bfcecc(param_2,&DAT_0041b650);
      FUN_00bfcecc(param_2,param_1);
      FUN_00bfcecc(param_2,&DAT_0041b648);
    }
    FUN_00bf27e6(param_2);
    uVar3 = 1;
  }
  return uVar3;
}

