// FUN_0057a2d0 at 0057a2d0

void FUN_0057a2d0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = DAT_007d5f0c;
  iVar2 = DAT_007a0c44;
  puVar4 = (undefined4 *)(**(code **)(**(int **)(DAT_007a0c44 + 8) + 4))();
  iVar7 = iVar3 * 0x68;
  uVar5 = (**(code **)(*(int *)*puVar4 + 0x24))();
  *(undefined4 *)(*(int *)(iVar2 + 0x1880) * 0xc38 + iVar7 + 0x1c + iVar2) = uVar5;
  piVar1 = (int *)(*(int *)(iVar2 + 0x1880) * 0xc38 + iVar7 + 0x24 + iVar2);
  *piVar1 = *piVar1 + 1;
  iVar6 = *(int *)(iVar2 + 0x1880) * 0xc38;
  *(undefined4 *)(iVar7 + iVar6 + 0x2c + iVar2) = *(undefined4 *)(iVar6 + 0xc40 + iVar2);
  *(int *)(*(int *)(iVar2 + 0x1880) * 0xc38 + 0xc40 + iVar2) = iVar3;
  return;
}

