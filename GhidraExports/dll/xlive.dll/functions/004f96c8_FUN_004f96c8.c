// FUN_004f96c8 at 004f96c8

int __thiscall
FUN_004f96c8(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5,int param_6,
            uint *param_7)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int local_20;
  int local_14;
  uint local_8;
  
  uVar9 = *(uint *)(param_1 + 0x28);
  uVar8 = 0;
  if (uVar9 + param_4 < param_4) {
LAB_004f995d:
    iVar4 = -0x3ffb2ef9;
  }
  else {
    if (param_5 == 0) {
      *param_7 = uVar9 + 0xf + param_4 & 0xfffffff0;
    }
    else if (uVar9 + param_4 < 0x11) {
      if (param_4 != 0) {
        do {
          uVar1 = FUN_005648b3();
          iVar4 = FUN_004f9001();
          iVar4 = iVar4 + uVar8;
          uVar8 = uVar8 + 1;
          *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x28)) = uVar1;
        } while (uVar8 < param_4);
      }
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + param_4;
      *param_7 = 0;
    }
    else {
      uVar5 = uVar9 + 0xf + param_4 >> 4;
      uVar6 = (uVar5 - 1) * 0x10;
      if (*param_7 < uVar6) {
        *param_7 = uVar6;
        goto LAB_004f995d;
      }
      for (; (uVar9 < 0x10 && (uVar8 < param_4)); uVar8 = uVar8 + 1) {
        uVar1 = FUN_005648b3();
        iVar4 = FUN_004f9001();
        *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x28)) = uVar1;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        uVar9 = *(uint *)(param_1 + 0x28);
      }
      *(int *)(param_1 + 0x28) =
           *(int *)(param_1 + 0x28) + ((param_4 + (uVar5 - 1) * -0x10) - uVar8);
      FUN_004f9001();
      uVar9 = 0;
      uVar7 = FUN_00564a9e();
      iVar4 = FUN_004f8d8b(uVar7,0,0x10,param_5,param_6);
      if (iVar4 != 0) {
        return iVar4;
      }
      do {
        iVar4 = FUN_004f9074();
        bVar3 = *(byte *)(uVar9 + iVar4);
        bVar2 = FUN_005648b3();
        FUN_00564a18(bVar2 ^ bVar3);
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x10);
      FUN_004f9001();
      FUN_00564a9e();
      local_8 = 0;
      if (uVar5 != 2) {
        do {
          local_20 = param_3 + uVar8;
          param_6 = param_6 + 0x10;
          iVar4 = FUN_004f8d8b(param_2,local_20,0x10,param_5,param_6);
          if (iVar4 != 0) {
            return iVar4;
          }
          local_14 = 0x10;
          do {
            bVar3 = FUN_005648b3();
            bVar2 = FUN_005648b3();
            FUN_00564a18(bVar2 ^ bVar3);
            local_14 = local_14 + -1;
          } while (local_14 != 0);
          uVar8 = uVar8 + 0x10;
          local_8 = local_8 + 1;
        } while (local_8 < uVar5 - 2);
      }
      *param_7 = (uVar5 - 1) * 0x10;
      uVar9 = 0;
      do {
        uVar1 = FUN_005648b3();
        iVar4 = FUN_004f9074();
        *(undefined1 *)(iVar4 + uVar9) = uVar1;
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x10);
      uVar9 = 0;
      if (*(int *)(param_1 + 0x28) != 0) {
        do {
          uVar1 = FUN_005648b3();
          iVar4 = FUN_004f9001();
          *(undefined1 *)(iVar4 + uVar9) = uVar1;
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(param_1 + 0x28));
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}

