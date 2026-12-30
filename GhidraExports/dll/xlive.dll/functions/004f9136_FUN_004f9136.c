// FUN_004f9136 at 004f9136

uint __thiscall
FUN_004f9136(int param_1,int param_2,undefined4 param_3,uint param_4,int param_5,int param_6,
            uint *param_7)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_7 == (uint *)0x0) {
    return 0xc004d104;
  }
  if ((param_2 != 0) && (param_4 != 0)) {
    uVar4 = *(int *)(param_1 + 0x28) + param_4;
    if (uVar4 < param_4) {
      return 0xc004d107;
    }
    uVar4 = uVar4 >> 4;
    uVar5 = uVar4 * 0x10;
    if (((*param_7 < uVar5) || (param_5 == 0)) || ((uVar5 < 0x10 && (uVar4 != 0)))) {
      *param_7 = uVar5;
      return -(uint)(param_5 != 0) & 0xc004d107;
    }
    FUN_004f9001();
    FUN_00564a9e();
    FUN_004f9074();
    FUN_00564a9e();
    local_10 = 0;
    for (local_8 = 0; (*(uint *)(param_1 + 0x28) < 0x10 && (local_8 < param_4));
        local_8 = local_8 + 1) {
      uVar3 = FUN_005648b3();
      iVar6 = FUN_004f9001();
      *(undefined1 *)(iVar6 + *(int *)(param_1 + 0x28)) = uVar3;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    }
    local_c = 0;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + (param_4 - local_8) + uVar4 * -0x10;
    if (uVar4 != 0) {
      do {
        uVar5 = 0;
        do {
          bVar1 = FUN_005648b3();
          bVar2 = FUN_005648b3();
          iVar6 = FUN_004f9001();
          *(byte *)(iVar6 + uVar5) = bVar2 ^ bVar1;
          uVar5 = uVar5 + 1;
        } while (uVar5 < 0x10);
        FUN_004f9001();
        uVar7 = FUN_00564a9e();
        uVar5 = FUN_004f8cfe(uVar7,0,0x10,param_5,param_6 + local_10);
        if (uVar5 != 0) {
          return uVar5;
        }
        local_10 = local_10 + 0x10;
        local_c = local_c + 1;
      } while (local_c < uVar4);
    }
    uVar4 = 0;
    *param_7 = local_10;
    if (*(int *)(param_1 + 0x28) != 0) {
      do {
        uVar3 = FUN_005648b3();
        iVar6 = FUN_004f9001();
        *(undefined1 *)(iVar6 + uVar4) = uVar3;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x28));
    }
    uVar4 = 0;
    do {
      uVar3 = FUN_005648b3();
      iVar6 = FUN_004f9074();
      *(undefined1 *)(iVar6 + uVar4) = uVar3;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x10);
  }
  return 0;
}

