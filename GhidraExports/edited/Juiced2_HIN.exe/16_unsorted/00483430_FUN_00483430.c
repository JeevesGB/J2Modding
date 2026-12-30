// FUN_00483430 at 00483430

void __thiscall FUN_00483430(void *this,float param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 == 0.0) {
    iVar1 = *(int *)((int)this + 0x37c);
    local_38[0] = 0x3f800000;
    local_38[1] = 0;
    local_38[2] = 0;
    local_28 = 0;
    local_24 = 0x3f800000;
    local_20 = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0x3f800000;
    local_38[3] = *(undefined4 *)(iVar1 + 0x38);
    local_1c = *(undefined4 *)(iVar1 + 0x48);
    local_c = *(undefined4 *)(iVar1 + 0x58);
    puVar3 = local_38;
    puVar4 = (undefined4 *)(iVar1 + 0x2c);
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_005b64f0();
    iVar1 = *(int *)((int)this + 0x380);
    local_38[3] = *(undefined4 *)(iVar1 + 0x38);
    local_1c = *(undefined4 *)(iVar1 + 0x48);
    local_c = *(undefined4 *)(iVar1 + 0x58);
    puVar3 = local_38;
    puVar4 = (undefined4 *)(iVar1 + 0x2c);
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_005b64f0();
  }
  else {
    FUN_0040d3ff(param_1);
    FUN_005b7010(param_1,1);
    FUN_005b7010(param_1,1);
  }
  return;
}

