// FUN_00901f2d at 00901f2d

int __thiscall
FUN_00901f2d(int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
            undefined4 param_7)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int local_c;
  
  iVar4 = param_2 * 0x80 + 0xa0 + param_1;
  if (param_4 == 0) {
    param_4 = 0;
    local_c = 0;
  }
  else {
    if (0x3f < param_4) {
      param_4 = 0x40;
    }
    local_c = *(byte *)(iVar4 + 0x7b) + 2 + param_4;
  }
  iVar1 = (uint)*(byte *)(iVar4 + 0x6b) * 4;
  uVar8 = -(uint)(local_c != 0) & local_c * 0x18;
  iVar2 = FUN_008f0d48(param_2,(iVar1 + 0xc4 + local_c * 0x28) * param_3 + 0x94 + uVar8,0x4854454e);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = param_2;
    FUN_004f77d6(iVar2 + 8,0x10);
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0xffffffff;
    *(int *)(iVar2 + 0x40) = param_1;
    *(code **)(iVar2 + 0x3c) = FUN_00901f19;
    iVar5 = iVar2 + 0x20;
    *(int *)(iVar2 + 0x24) = iVar5;
    *(int *)iVar5 = iVar5;
    iVar5 = iVar2 + 0x28;
    *(int *)(iVar2 + 0x2c) = iVar5;
    *(int *)iVar5 = iVar5;
    *(undefined4 *)(iVar2 + 0x18) = param_7;
    *(uint *)(iVar2 + 0x1c) = param_6;
    if (param_5 == 0) {
      uVar7 = (uint)*(byte *)(iVar4 + 0x79) * 1000;
    }
    else {
      uVar7 = param_5;
      if (param_5 < 0xfa1) {
        uVar7 = 4000;
      }
      if (uVar7 < 100000000) {
        uVar7 = 4000;
        if (4000 < param_5) {
          uVar7 = param_5;
        }
      }
      else {
        uVar7 = 100000000;
      }
    }
    *(uint *)(iVar2 + 0x44) = uVar7;
    DVar3 = GetTickCount();
    *(DWORD *)(iVar2 + 0x48) = DVar3;
    *(int *)(iVar2 + 100) = local_c;
    *(uint *)(iVar2 + 0x60) = param_4;
    param_4 = 0x5a;
    if ((param_6 & 0x80000000) != 0) {
      param_4 = 0x45a;
    }
    iVar4 = FUN_00900053(param_2,0xc0,FUN_00901f01,iVar2,iVar2 + 0x4c);
    if (((iVar4 != 0) &&
        (iVar4 = FUN_00900053(param_2,param_4,FUN_00901f01,iVar2,iVar2 + 0x50), iVar4 != 0)) &&
       (iVar4 = FUN_00900053(param_2,param_4,FUN_00901f01,iVar2,iVar2 + 0x54), iVar4 != 0)) {
      iVar5 = (param_3 + 5) * 0x18 + iVar2;
      *(int *)(iVar2 + 0x5c) = iVar5;
      iVar4 = iVar5 + param_3 * 0xac;
      *(int *)(iVar2 + 0x58) = param_3;
      if (uVar8 != 0) {
        *(int *)(iVar2 + 0x68) = iVar4;
        iVar4 = iVar4 + local_c * 8;
        *(int *)(iVar2 + 0x6c) = iVar4;
        iVar4 = iVar4 + local_c * 0x10;
      }
      if (param_3 != 0) {
        piVar6 = (int *)(iVar5 + 0xa8);
        iVar5 = param_3;
        do {
          piVar6[-3] = iVar4;
          iVar4 = iVar4 + iVar1;
          *piVar6 = iVar4;
          iVar4 = iVar4 + local_c * 0x28;
          iVar5 = iVar5 + -1;
          piVar6 = piVar6 + 0x2b;
        } while (iVar5 != 0);
      }
      *(int *)(iVar2 + 0x70) = param_3;
      *(int *)(iVar2 + 0x74) = param_3;
      return iVar2;
    }
    FUN_00900e0b(iVar2);
  }
  return 0;
}

