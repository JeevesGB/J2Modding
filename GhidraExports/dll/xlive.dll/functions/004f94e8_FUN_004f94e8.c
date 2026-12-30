// FUN_004f94e8 at 004f94e8

uint __thiscall
FUN_004f94e8(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5,int param_6,
            uint *param_7)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_28;
  int local_24;
  int local_10;
  uint local_c;
  
  uVar8 = 0;
  uVar4 = *(int *)(param_1 + 0x28) + param_4;
  if (uVar4 < param_4) {
    uVar4 = 0xc004d107;
  }
  else {
    uVar4 = uVar4 >> 4;
    uVar5 = uVar4 * 0x10;
    if (((*param_7 < uVar5) || (param_5 == 0)) || (uVar5 < 0x10)) {
      *param_7 = uVar5;
      uVar4 = -(uint)(param_5 != 0) & 0xc004d107;
    }
    else {
      FUN_004f9001();
      local_28 = FUN_00564a9e();
      local_24 = 0;
      FUN_004f9074();
      FUN_00564a9e();
      for (; (*(uint *)(param_1 + 0x28) < 0x10 && (uVar8 < param_4)); uVar8 = uVar8 + 1) {
        uVar3 = FUN_005648b3();
        iVar7 = FUN_004f9001();
        *(undefined1 *)(iVar7 + *(int *)(param_1 + 0x28)) = uVar3;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      }
      local_c = 0;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + (param_4 - uVar8) + uVar4 * -0x10;
      if (uVar4 != 0) {
        do {
          uVar6 = FUN_004f8d8b(local_28,local_24,0x10,param_5,param_6);
          if (uVar6 != 0) {
            return uVar6;
          }
          local_10 = 0x10;
          do {
            bVar1 = FUN_005648b3();
            bVar2 = FUN_005648b3();
            FUN_00564a18(bVar2 ^ bVar1);
            local_10 = local_10 + -1;
          } while (local_10 != 0);
          local_24 = param_3 + uVar8;
          param_6 = param_6 + 0x10;
          uVar8 = uVar8 + 0x10;
          local_c = local_c + 1;
          local_28 = param_2;
        } while (local_c < uVar4);
      }
      *param_7 = uVar5;
      uVar4 = 0;
      do {
        uVar3 = FUN_005648b3();
        iVar7 = FUN_004f9074();
        *(undefined1 *)(iVar7 + uVar4) = uVar3;
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x10);
      uVar4 = 0;
      if (*(int *)(param_1 + 0x28) != 0) {
        do {
          uVar3 = FUN_005648b3();
          iVar7 = FUN_004f9001();
          *(undefined1 *)(iVar7 + uVar4) = uVar3;
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(param_1 + 0x28));
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}

