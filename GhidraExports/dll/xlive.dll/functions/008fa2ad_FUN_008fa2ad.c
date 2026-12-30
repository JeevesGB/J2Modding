// FUN_008fa2ad at 008fa2ad

void __thiscall
FUN_008fa2ad(int param_1,undefined4 param_2,int param_3,undefined4 param_4,short *param_5,
            undefined4 param_6)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  undefined4 local_38;
  short *local_34;
  int local_30;
  int local_2c [5];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = param_5[1];
  local_30 = param_1;
  if (*param_5 == 0x580c) {
    if (uVar1 < 0x76) goto LAB_008fa4ec;
    local_34 = (short *)0x0;
  }
  else {
    if (uVar1 < 0x86) goto LAB_008fa4ec;
    local_34 = (short *)0x1;
  }
  psVar3 = (short *)FUN_008f609d(param_5 + 4);
  if ((local_34 == psVar3) && ((*(byte *)(param_5 + 4) & 0xe0) == 0x80)) {
    iVar4 = FUN_008f609d(param_5 + 4);
    if (iVar4 == 0) {
      if (*param_5 == 0x5810) goto LAB_008fa4ec;
      bVar9 = uVar1 < 0x76;
    }
    else {
      if (*param_5 == 0x580c) goto LAB_008fa4ec;
      bVar9 = uVar1 < 0x86;
    }
    if (!bVar9) {
      if ((*(byte *)(param_5 + 3) & 1) == 0) {
        local_38 = 0;
        iVar4 = FUN_008f59c8(param_5 + 4,&local_38);
        if (iVar4 != 0) {
          if (local_34 == (short *)0x0) {
            iVar5 = FUN_009a6791(iVar4 + 8,0x10,param_5,0x6a,param_5 + 0x3b,uVar1 - 0x76,0,0,
                                 param_5 + 0x35,0xc);
            if (iVar5 == 0) goto LAB_008fa4ec;
            FUN_008f5b33(iVar4 + 0x18,0x18,param_5 + 0xd,8,param_5 + 0x11,0x48,0);
          }
          else {
            iVar5 = FUN_009a6791(iVar4 + 8,0x10,param_5,0x7a,param_5 + 0x43,uVar1 - 0x86,0,0,
                                 param_5 + 0x3d,0xc);
            if (iVar5 == 0) goto LAB_008fa4ec;
            local_18 = *(undefined4 *)(param_5 + 0xd);
            local_14 = *(undefined4 *)(param_5 + 0xf);
            local_10 = *(undefined4 *)(param_5 + 0x39);
            local_c = *(undefined4 *)(param_5 + 0x3b);
            FUN_008f5b33(iVar4 + 0x30,0x10,&local_18,0x10,param_5 + 0x11,0x50,0);
            if (*(int *)(param_5 + 0x35) != 0 || *(int *)(param_5 + 0x37) != 0) goto LAB_008fa4ec;
          }
          local_34 = param_5 + 0x11;
          FUN_008f7266(local_2c);
          iVar2 = local_30;
          iVar5 = 9;
          bVar9 = true;
          piVar7 = local_2c;
          piVar8 = (int *)(param_5 + 0x23);
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar9 = *piVar7 == *piVar8;
            piVar7 = piVar7 + 1;
            piVar8 = piVar8 + 1;
          } while (bVar9);
          if (bVar9) {
            pbVar6 = (byte *)FUN_008f6b68(local_38,local_34,iVar4);
            if (((pbVar6 != (byte *)0x0) && ((*pbVar6 & 2) != 0)) && (pbVar6[2] == 4)) {
              FUN_008f61d9(local_38,param_2);
              if ((param_3 != *(int *)(pbVar6 + 0xbc)) ||
                 ((short)param_4 != *(short *)(pbVar6 + 0xc0))) {
                *(int *)(pbVar6 + 0xbc) = param_3;
                *(short *)(pbVar6 + 0xc0) = (short)param_4;
                *(int *)(iVar2 + 0x434) = *(int *)(iVar2 + 0x434) + 1;
              }
              FUN_008f9615(local_38,pbVar6);
            }
          }
          else {
            FUN_009692c1();
            FUN_0044fc25();
          }
        }
      }
      else {
        FUN_00901927(param_2,param_3,param_4,param_5,param_6);
      }
    }
  }
LAB_008fa4ec:
  FUN_0045228a();
  return;
}

