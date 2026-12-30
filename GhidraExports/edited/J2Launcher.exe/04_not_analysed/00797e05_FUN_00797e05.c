// FUN_00797e05 at 00797e05

uint FUN_00797e05(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = 0;
  param_1 = 0;
  iVar1 = (*DAT_00cc748a)(0,0,FUN_00797d0e,local_14,0,&param_1);
  if (iVar1 == 0) {
    local_8 = FUN_00797d0e(local_14);
  }
  else {
    iVar2 = (*DAT_00cc74a2)(iVar1,0xffffffff);
    (*DAT_00cc74aa)(iVar1);
    local_8 = ~-(uint)(iVar2 != 0) & local_8;
  }
  return local_8;
}

