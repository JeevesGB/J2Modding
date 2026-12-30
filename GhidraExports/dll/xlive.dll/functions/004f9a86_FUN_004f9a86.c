// FUN_004f9a86 at 004f9a86

void __thiscall FUN_004f9a86(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 uVar10;
  uint local_34;
  
  uVar9 = 0;
  if (param_4 != (uint *)0x0) {
    uVar2 = *param_4;
    if (param_2 == 0) {
      *param_4 = 0x10;
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x28);
      if (((uVar7 != 0) && ((uVar7 & 0xf) == 0)) && (uVar7 < 0x21)) {
        local_34 = FUN_004f9074();
        iVar3 = FUN_004f9969(0x20);
        if (iVar3 != 0) {
          if (*(int *)(param_1 + 0x28) != 0) {
            do {
              uVar4 = FUN_00564a9e();
              uVar10 = 0;
              FUN_004f9001(uVar4,0);
              uVar5 = FUN_00564a9e();
              iVar6 = FUN_004f8d8b(uVar5,0,0x10,uVar4,uVar10);
              uVar7 = 0;
              if (iVar6 != 0) goto LAB_004f9c0a;
              do {
                pbVar8 = (byte *)(iVar3 + uVar9 + uVar7);
                *pbVar8 = *pbVar8 ^ *(byte *)(uVar7 + local_34);
                uVar7 = uVar7 + 1;
              } while (uVar7 < 0x10);
              iVar6 = FUN_004f9001();
              local_34 = iVar6 + uVar9;
              uVar9 = uVar9 + 0x10;
            } while (uVar9 < *(uint *)(param_1 + 0x28));
          }
          pbVar8 = (byte *)(*(int *)(param_1 + 0x28) + -1 + iVar3);
          bVar1 = *pbVar8;
          uVar9 = (uint)bVar1;
          if (uVar9 < 0x11) {
            local_34 = 0;
            if (uVar9 != 0) {
              do {
                if (*pbVar8 != bVar1) goto LAB_004f9c0a;
                local_34 = local_34 + 1;
                pbVar8 = pbVar8 + -1;
              } while (local_34 < uVar9);
            }
            *param_4 = *(int *)(param_1 + 0x28) - uVar9;
            if ((*(int *)(param_1 + 0x28) - uVar9 <= uVar2) && (uVar9 = 0, *param_4 != 0)) {
              do {
                FUN_00564a18(*(undefined1 *)(uVar9 + iVar3));
                uVar9 = uVar9 + 1;
              } while (uVar9 < *param_4);
            }
          }
        }
LAB_004f9c0a:
        FUN_004f9017();
      }
    }
  }
  FUN_0045228a();
  return;
}

