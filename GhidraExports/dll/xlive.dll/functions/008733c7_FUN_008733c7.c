// FUN_008733c7 at 008733c7

undefined4 * FUN_008733c7(undefined4 *param_1,uint *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  FUN_00872c08(&local_c,param_2);
  uVar2 = FUN_00872bca(local_14);
  cVar1 = FUN_008712bf(uVar2);
  if ((cVar1 == '\0') && (*(uint *)(local_8 + 0xc) <= *param_2)) {
    puVar3 = &local_c;
  }
  else {
    puVar3 = (undefined4 *)FUN_00872bca(local_1c);
  }
  uVar2 = *puVar3;
  param_1[1] = puVar3[1];
  *param_1 = uVar2;
  return param_1;
}

