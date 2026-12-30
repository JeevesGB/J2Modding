// FUN_0053bb59 at 0053bb59

void FUN_0053bb59(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_2c;
  undefined4 local_28 [6];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_2c = 0;
  puVar3 = local_28;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_0086b92a(1,0x28);
  uVar1 = FUN_00543529(0x1b);
  iVar2 = FUN_00547775(local_28 + 2,0,1,0);
  if (-1 < iVar2) {
    iVar2 = FUN_0053ade2(0xff,param_1,uVar1,1,&local_8,0,0,&local_10,&local_2c);
    if (iVar2 == 0x3e5) {
      FUN_005384ef(&local_2c,0,1);
    }
    FUN_004fe7a5(local_28[2]);
  }
  return;
}

