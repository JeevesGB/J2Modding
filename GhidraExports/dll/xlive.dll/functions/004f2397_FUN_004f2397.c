// FUN_004f2397 at 004f2397

int __thiscall FUN_004f2397(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = 0;
  if ((*param_1 == 0) || (param_1[0x12] == 0)) {
    return -0x7ffb44ec;
  }
  piVar1 = (int *)FUN_004f1989(param_1[0x1c]);
  if ((param_1[3] == 0) && (param_1[0x3e] != 0)) {
    puVar2 = (undefined4 *)FUN_00543191(param_1[0x3e] & 0xfffffffc);
    param_1[0x13] = (int)puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    uVar6 = param_1[0x3e];
    puVar3 = (undefined4 *)FUN_004f1989(param_1[0x3d]);
    for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar2 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar2 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    iVar7 = FUN_004f1f47(piVar1);
    iVar4 = FUN_004f2cf7(iVar7);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar7 = FUN_004f2a59(((param_1[0x3e] + 0xfff + param_1[0x3d] & 0xfffff000U) -
                          (param_1[0x3d] & 0xfffff000U) >> 0xc) + iVar7,iVar7);
    if (iVar7 < 0) {
      return iVar7;
    }
    for (; *piVar1 != 0; piVar1 = piVar1 + 5) {
      iVar7 = FUN_004f217b(piVar1,param_2,param_3,(uint)(piVar1[4] - param_1[0x3d]) >> 2);
      if (iVar7 < 0) {
        return iVar7;
      }
    }
    iVar7 = FUN_004f0fae(param_1[0x3d],param_1[0x13],(short)param_1[0x3e],param_1 + 0x7b,
                         param_1 + 0x66);
    if (iVar7 < 0) {
      return iVar7;
    }
    FUN_004f2806();
  }
  param_1[3] = 1;
  return iVar7;
}

