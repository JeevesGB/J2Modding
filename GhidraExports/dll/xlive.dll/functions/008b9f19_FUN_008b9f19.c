// FUN_008b9f19 at 008b9f19

uint __thiscall
FUN_008b9f19(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x80);
  bVar4 = FUN_0053c1c4(*(undefined4 *)(iVar1 + 0x840),*(undefined4 *)(iVar1 + 0x844));
  local_8 = (uint)bVar4;
  iVar1 = *(int *)(param_1 + 0x80);
  uVar2 = *(undefined4 *)(iVar1 + 0x840);
  uVar3 = *(undefined4 *)(iVar1 + 0x844);
  uVar12 = 0;
  uVar11 = 0;
  uVar10 = 0xffffffff;
  uVar9 = 0xfffe07d1;
  uVar6 = (uint)(ushort)(*(short *)(iVar1 + 0x824) << 8 | *(ushort *)(iVar1 + 0x828));
  uVar8 = *(undefined4 *)(param_1 + 0x84);
  uVar7 = 8;
  uVar5 = FUN_0096e3d6(uVar6,8,uVar8,local_8,0xfffe07d1,0xffffffff,0,param_2,param_3,0,param_4,
                       param_5,param_6);
  uVar6 = FUN_0097cb6a(uVar2,uVar3,uVar5,uVar6,uVar7,uVar8,local_8,uVar9,uVar10,uVar11,param_2,
                       param_3,uVar12,param_4,param_5,param_6);
  if (0 < (int)uVar6) {
    uVar6 = uVar6 & 0xffff | 0x80070000;
  }
  return uVar6;
}

