// FUN_0084cd31 at 0084cd31

void __thiscall FUN_0084cd31(int param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  int local_8;
  undefined4 *local_4;
  
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  bVar10 = true;
  cVar1 = *(char *)((int)puVar2 + 0x51);
  puVar8 = *(undefined4 **)(param_1 + 4);
  local_8 = param_1;
  while (cVar1 == '\0') {
    uVar3 = puVar2[8];
    if ((uint)puVar2[9] < 0x10) {
      puVar8 = puVar2 + 4;
    }
    else {
      puVar8 = (undefined4 *)puVar2[4];
    }
    uVar4 = *(uint *)(param_3 + 0x14);
    uVar5 = uVar4;
    if (uVar3 <= uVar4) {
      uVar5 = uVar3;
    }
    if (*(uint *)(param_3 + 0x18) < 0x10) {
      iVar7 = param_3 + 4;
    }
    else {
      iVar7 = *(int *)(param_3 + 4);
    }
    uVar5 = FUN_00849c74(iVar7,puVar8,uVar5);
    if (uVar5 == 0) {
      if (uVar4 < uVar3) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = (uint)(uVar4 != uVar3);
      }
    }
    bVar10 = (int)uVar5 < 0;
    if (bVar10) {
      puVar9 = (undefined4 *)*puVar2;
    }
    else {
      puVar9 = (undefined4 *)puVar2[2];
    }
    puVar8 = puVar2;
    puVar2 = puVar9;
    cVar1 = *(char *)((int)puVar9 + 0x51);
  }
  local_4 = puVar8;
  if (bVar10) {
    if (puVar8 == (undefined4 *)**(int **)(local_8 + 4)) {
      bVar10 = true;
      goto LAB_0084cde4;
    }
    FUN_0084a0d5();
  }
  puVar2 = local_4;
  if (*(uint *)(param_3 + 0x18) < 0x10) {
    iVar7 = param_3 + 4;
  }
  else {
    iVar7 = *(int *)(param_3 + 4);
  }
  iVar7 = FUN_0084a156(0,local_4[8],iVar7,*(undefined4 *)(param_3 + 0x14));
  if (-1 < iVar7) {
    param_2[1] = (int)puVar2;
    *(undefined1 *)(param_2 + 2) = 0;
    *param_2 = local_8;
    return;
  }
LAB_0084cde4:
  piVar6 = (int *)FUN_0084c87c(&local_8,bVar10,puVar8,param_3);
  iVar7 = *piVar6;
  param_2[1] = piVar6[1];
  *(undefined1 *)(param_2 + 2) = 1;
  *param_2 = iVar7;
  return;
}

