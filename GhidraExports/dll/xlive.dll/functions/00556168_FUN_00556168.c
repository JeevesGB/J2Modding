// FUN_00556168 at 00556168

uint FUN_00556168(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 local_38;
  undefined4 local_34 [6];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10 [3];
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_38 = 0;
  puVar5 = local_34;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar4 = FUN_00547775(local_34 + 2,0,1,0);
  if (iVar4 < 0) {
    uVar3 = 0x65b;
LAB_00556227:
    bVar6 = uVar3 == 0;
  }
  else {
    local_1c = 0;
    local_18 = 0;
    uStack_14 = 0;
    uVar1 = FUN_00543529(0x42);
    local_1c = FUN_00543529(0x40);
    local_18 = FUN_00543529(0x3e);
    uVar2 = FUN_00543529(0x41);
    uVar3 = FUN_0053ade2(param_1,uVar1,uVar2,2,&local_1c,1,3,local_10,&local_38);
    if (uVar3 == 0x3e5) {
      uVar3 = Ordinal_1083(&local_38,0,1);
    }
    FUN_004fe7a5(local_34[2]);
    bVar6 = false;
    if (uVar3 == 0) {
      if ((local_10[0] != 0) || (DAT_00a6e318 == (code *)0x0)) goto LAB_00556237;
      (*DAT_00a6e318)(0);
      goto LAB_00556227;
    }
  }
  if (!bVar6 && -1 < (int)uVar3) {
    uVar3 = uVar3 & 0xffff | 0x80070000;
  }
LAB_00556237:
  if ((int)uVar3 < 0) {
    DAT_00a71140 = 1;
  }
  FUN_0054514b(*(undefined4 *)(local_10[2] + 0x18));
  *(undefined4 *)(local_10[2] + 0x18) = 0;
  return uVar3;
}

