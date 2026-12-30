// FUN_00874414 at 00874414

int FUN_00874414(uint *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_1c [8];
  uint local_14 [3];
  int local_8;
  
  FUN_00872c08(local_14 + 2,param_1);
  uVar2 = FUN_00872bca(local_14);
  cVar1 = FUN_008712bf(uVar2);
  if ((cVar1 != '\0') || (*param_1 < *(uint *)(local_8 + 0xc))) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    puVar3 = (undefined4 *)FUN_008742ae(local_1c,local_14[2],local_8,local_14);
    local_14[2] = *puVar3;
    local_8 = puVar3[1];
  }
  iVar4 = FUN_00871365();
  return iVar4 + 4;
}

