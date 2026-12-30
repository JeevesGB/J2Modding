// FUN_0089052f at 0089052f

void __thiscall FUN_0089052f(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_2c [4];
  undefined4 local_1c;
  undefined1 local_14;
  undefined4 local_c;
  
  bVar1 = FUN_009c629a(*(undefined4 *)(DAT_00a799b4 + 0x58));
  if ((bVar1 & 0xc) == 0xc) {
    puVar5 = local_2c;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    local_1c = 0x10040004;
    local_2c[2] = *(undefined4 *)(DAT_00a799b4 + 0x58);
    local_c = param_2;
    local_14 = 1;
    FUN_00548521(0xfffe07d1,local_2c[2],1,local_2c,0);
    (**(code **)(**(int **)(param_1 + 0x4a0) + 0x20))(*(int **)(param_1 + 0x4a0));
    FUN_0093c616(param_3,*(undefined4 *)(param_1 + 4),0xfd);
  }
  else {
    param_2 = FUN_0086b92a(1,0x28);
    uVar2 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x490));
    uVar9 = 1;
    uVar8 = 0;
    uVar7 = 0;
    puVar5 = &param_2;
    uVar6 = 1;
    uVar3 = FUN_0086b94c(0x30);
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar3,uVar6,puVar5,uVar7,uVar8,uVar9);
  }
  return;
}

