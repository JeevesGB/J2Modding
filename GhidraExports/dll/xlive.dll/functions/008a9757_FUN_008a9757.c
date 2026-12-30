// FUN_008a9757 at 008a9757

uint __thiscall
FUN_008a9757(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x50);
  uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 8);
  uVar2 = *(undefined4 *)(iVar1 + 0x840);
  uVar3 = *(undefined4 *)(iVar1 + 0x844);
  local_8 = (uint)*(byte *)(iVar1 + 0x824);
  puVar7 = (undefined1 *)&param_2;
  uVar6 = 1;
  uVar9 = param_4;
  uVar10 = param_5;
  uVar11 = param_6;
  uVar4 = FUN_0096e3d6(1,puVar7,uVar8,local_8,param_4,param_5,param_6);
  uVar5 = FUN_008a96e1(uVar2,uVar3,uVar4,uVar6,puVar7,uVar8,local_8,uVar9,uVar10,uVar11);
  if (0 < (int)uVar5) {
    uVar5 = uVar5 & 0xffff | 0x80070000;
  }
  return uVar5;
}

