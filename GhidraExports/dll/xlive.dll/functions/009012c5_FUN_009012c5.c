// FUN_009012c5 at 009012c5

undefined4 __thiscall
FUN_009012c5(int param_1,int param_2,undefined4 param_3,void *param_4,uint param_5,uint param_6,
            uint param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  DWORD DVar6;
  uint uVar7;
  int local_c;
  int local_8;
  
  iVar2 = param_2 * 0x80 + 0xa0 + param_1;
  FUN_008f0cd4(param_1);
  local_8 = FUN_008f59c8(param_3,&local_c);
  if (local_8 == 0) {
LAB_009012ff:
    FUN_008f15a5();
    uVar3 = 0x2726;
  }
  else {
    if (param_2 == local_c) {
LAB_00901341:
      piVar5 = *(int **)(local_8 + 0xf0);
      if ((param_7 & 0x10) == 0) {
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)FUN_008f0d48(param_2,((uint)*(byte *)(iVar2 + 0x6e) * 0x10 +
                                               (uint)*(byte *)(iVar2 + 0x6b)) * 4 + 0x70,0x4754454e)
          ;
          if (piVar5 != (int *)0x0) {
            *piVar5 = param_2;
            piVar1 = piVar5 + 5;
            piVar5[6] = (int)piVar1;
            *piVar1 = (int)piVar1;
            piVar5[7] = 0;
            piVar5[9] = -1;
            piVar5[10] = (int)FUN_00900f20;
            piVar5[0xb] = param_1;
            piVar5[0xc] = (uint)*(byte *)(iVar2 + 0x78) * 1000;
            DVar6 = GetTickCount();
            piVar5[0xd] = DVar6;
            piVar5[0xf] = (int)(piVar5 + (uint)*(byte *)(iVar2 + 0x6e) * 0x10 + 0x18);
            piVar5[0x16] = (uint)*(byte *)(iVar2 + 0x6e);
            iVar4 = FUN_008f609d(param_3);
            if (iVar4 == 0) {
              uVar7 = (uint)*(byte *)(iVar2 + 0x6b) * 4 + 7 & 0xfffffff8;
            }
            else {
              uVar7 = (uint)*(byte *)(iVar2 + 0x6b) * 4 + 0xf & 0xfffffff0;
            }
            iVar4 = FUN_00900053(param_2,uVar7 + 0x2b,FUN_00900db2,piVar5,piVar5 + 3);
            if (iVar4 != 0) {
              iVar4 = FUN_00900053(param_2,uVar7 + 0x2b,FUN_00900db2,piVar5,piVar5 + 4);
              if (iVar4 != 0) {
                *(int **)(local_8 + 0xf0) = piVar5;
                piVar5[1] = local_8;
                goto LAB_0090145f;
              }
            }
            FUN_00900dca(piVar5);
          }
          uVar3 = 0x2747;
        }
        else {
LAB_0090145f:
          *(int *)(param_1 + 0x438) = *(int *)(param_1 + 0x438) + 1;
          if ((param_7 & 8) != 0) {
            uVar7 = param_6;
            if (param_6 < 0xfa1) {
              uVar7 = 4000;
            }
            if (uVar7 < 100000000) {
              uVar7 = 4000;
              if (4000 < param_6) {
                uVar7 = param_6;
              }
            }
            else {
              uVar7 = 100000000;
            }
            piVar5[0xc] = uVar7;
          }
          if ((param_7 & 4) != 0) {
            uVar7 = (uint)*(byte *)(iVar2 + 0x6b) << 2;
            if (param_5 < uVar7) {
              uVar7 = param_5;
            }
            piVar5[0xe] = uVar7;
            memcpy((void *)piVar5[0xf],param_4,uVar7);
          }
          if ((param_7 & 3) != 0) {
            piVar5[2] = param_7 & 1;
          }
          uVar3 = 0;
        }
      }
      else {
        FUN_00900dca(piVar5);
        uVar3 = 0;
        *(undefined4 *)(local_8 + 0xf0) = 0;
        *(int *)(param_1 + 0x438) = *(int *)(param_1 + 0x438) + 1;
      }
    }
    else {
      if (local_c != 2) goto LAB_009012ff;
      iVar4 = FUN_008f5b14(local_8);
      if ((iVar4 == 0) || ((*(byte *)(iVar4 + 8) & 1) == 0)) goto LAB_00901341;
      uVar3 = 0x2726;
    }
    FUN_008f15a5();
  }
  return uVar3;
}

