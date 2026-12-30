// FUN_008f9615 at 008f9615

void __thiscall FUN_008f9615(int *param_1,int param_2,ushort *param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  DWORD DVar9;
  size_t _Size;
  int iVar10;
  int iVar11;
  undefined2 *_Dst;
  undefined4 *puVar12;
  ushort *puVar13;
  void *_Dst_00;
  undefined4 *puVar14;
  undefined4 local_64;
  ushort *local_60;
  int local_54;
  undefined4 local_40 [5];
  undefined4 local_2c [5];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((((((*param_3 & 2) != 0) && ((uint)param_1[0x112] < 6)) ||
       ((uVar4 = *param_3 >> 7, (uVar4 & 1) != 0 &&
        (((param_1[0x2d] == 0 || (uVar2 = param_1[0x2e], uVar2 == 0)) ||
         ((uVar2 & param_1[0x2d]) != (uVar2 & *(uint *)(param_3 + 0x5e)))))))) ||
      (((*param_3 & 0x100) != 0 &&
       ((((*param_3 & 1) != 0 ||
         (((uVar4 & 1) != 0 && (((byte)param_3[0x76] == 0 || (iVar5 = FUN_008f0f3c(), iVar5 == 0))))
         )) || ((param_1[0x113] != 0 && (iVar5 = FUN_008f5bf5(param_2), iVar5 == 0)))))))) ||
     (((uVar4 = *param_3, (uVar4 & 0x81) != 0 && ((uVar4 & 1) != 0)) ||
      (puVar3 = *(undefined4 **)(param_3 + 100), puVar3 == (undefined4 *)0x0)))) goto LAB_008f9ca4;
  local_54 = 0xa8;
  if ((uVar4 & 2) == 0) {
    local_54 = 0xfc;
  }
  piVar6 = (int *)FUN_008fe8f2(param_2,0x7154454e,0x80003,local_54 + 4,0,0,0,0,0);
  if (piVar6 == (int *)0x0) goto LAB_008f9ca4;
  iVar5 = *piVar6;
  FUN_008f6915(piVar6,0,(char)param_1[param_2 * 0x20 + 0x44],0x11);
  if ((*param_3 & 2) == 0) {
    piVar6[2] = piVar6[2] | 0x10000000;
    puVar7 = (undefined4 *)FUN_008fdd19();
    *puVar7 = *(undefined4 *)(param_3 + 0x6b);
    *(ushort *)(puVar7 + 1) = param_3[0x6d];
    *(int *)((int)puVar7 + 6) = param_1[0x2f];
    *(short *)((int)puVar7 + 10) = (short)param_1[0x30];
    *(undefined2 *)(puVar7 + 3) = 8;
    if (DAT_00ab5564 != 0) {
      if ((*param_3 & 0x80) == 0) {
        *(undefined4 *)(iVar5 + 0xc) = 0x1000000;
        *(undefined4 *)(iVar5 + 0x10) = 0x1000000;
        uVar4 = DAT_00ab5564;
      }
      else {
        *(int *)(iVar5 + 0xc) = param_1[0x2d];
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(param_3 + 0x5e);
        uVar4 = param_3[0x60];
      }
      *(ushort *)(iVar5 + 0x16) = uVar4;
      *(ushort *)(iVar5 + 0x14) = DAT_00ab5564;
      goto LAB_008f9848;
    }
    iVar5 = *param_1;
LAB_008f97fb:
    (**(code **)(iVar5 + 0x4c))(piVar6,0);
  }
  else {
    *(int *)(iVar5 + 0xc) = param_1[0x2d];
    *(undefined2 *)(iVar5 + 0x14) = *(undefined2 *)((int)param_1 + 0x32a);
    if ((((byte)param_3[1] != 3) || (*(int *)(param_3 + 0x68) != *(int *)(param_1[0x113] + 0xe0)))
       || (*(int *)(param_3 + 0x66) != param_1[0x2d])) {
      FUN_008f6fa9(param_3,iVar5 + 0x10,iVar5 + 0x16);
    }
LAB_008f9848:
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    _Dst = (undefined2 *)(iVar5 + 0x20);
    local_60 = (ushort *)0x0;
    local_64 = 0;
    memset(_Dst,0,0x80);
    *(undefined2 *)(iVar5 + 0x24) = 0;
    *(undefined4 *)(iVar5 + 0x28) = *puVar3;
    *(undefined4 *)(iVar5 + 0x2c) = puVar3[1];
    puVar1 = (uint *)(param_1 + 0x10a);
    *(uint *)(iVar5 + 0x48) = *puVar1;
    *(int *)(iVar5 + 0x4c) = param_1[0x10b];
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    param_1[0x10b] = param_1[0x10b] + (uint)(0xfffffffe < uVar2);
    if ((byte)param_3[1] == 3) {
      if ((*param_3 & 2) == 0) {
        *_Dst = 0x5800;
        *(undefined2 *)(iVar5 + 0x22) = 0x80;
      }
      else {
        *_Dst = 0x580e;
        *(undefined2 *)(iVar5 + 0x22) = 0x90;
        *(undefined2 *)(iVar5 + 0xa0) = *(undefined2 *)((int)param_1 + 0x32a);
        *(undefined4 *)(iVar5 + 0xa4) = 0;
        *(undefined2 *)(iVar5 + 0xa2) = 0;
      }
      *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(param_3 + 2);
      *(ushort *)(iVar5 + 0x26) = 0xff - (ushort)*(byte *)((int)param_3 + 3);
      *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)(param_3 + 0x24);
      *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(param_3 + 0x26);
      FUN_008f7266(iVar5 + 0x58);
      puVar13 = param_3 + 0x66;
      puVar7 = (undefined4 *)(iVar5 + 0x7c);
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar7 = *(undefined4 *)puVar13;
        puVar13 = puVar13 + 2;
        puVar7 = puVar7 + 1;
      }
    }
    else {
      *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(param_3 + 2);
      *(ushort *)(iVar5 + 0x26) = (ushort)(byte)param_3[0x61];
      if ((*param_3 & 2) == 0) {
        *(undefined2 *)(iVar5 + 0x22) = 0x80;
        *_Dst = 0x5801;
        *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)(param_3 + 0x24);
        *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(param_3 + 0x26);
      }
      else {
        *(undefined4 *)(iVar5 + 0xa0) = 0;
        *(undefined4 *)(iVar5 + 0xa4) = 0;
        *(undefined2 *)(iVar5 + 0x22) = 0x90;
        *_Dst = 0x580f;
        *(undefined4 *)(iVar5 + 0x38) = 0;
        *(undefined4 *)(iVar5 + 0x3c) = 0;
        local_60 = param_3 + 0x24;
        local_64 = 8;
      }
      *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(param_3 + 0x28);
      *(undefined4 *)(iVar5 + 0x44) = *(undefined4 *)(param_3 + 0x2a);
      puVar13 = param_3 + 0x66;
      puVar7 = (undefined4 *)(iVar5 + 0x58);
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar7 = *(undefined4 *)puVar13;
        puVar13 = puVar13 + 2;
        puVar7 = puVar7 + 1;
      }
      FUN_008f7266(iVar5 + 0x7c);
    }
    puVar7 = (undefined4 *)(iVar5 + 0x50);
    FUN_004f77d6(puVar7,8);
    if (param_3[0x5d] == 0x10) {
      FUN_004f77d6((undefined4 *)(iVar5 + 0xa8),8);
      local_18 = *puVar7;
      local_14 = *(undefined4 *)(iVar5 + 0x54);
      local_10 = *(undefined4 *)(iVar5 + 0xa8);
      local_c = *(undefined4 *)(iVar5 + 0xac);
      FUN_008f5b33(puVar3 + 0xc,0x10,&local_18,0x10,iVar5 + 0x58,0x50,1);
    }
    else {
      FUN_008f5b33(puVar3 + 6,0x18,puVar7,8,iVar5 + 0x58,0x48,1);
    }
    puVar8 = _Dst;
    if ((*param_3 & 2) == 0) {
      *(undefined2 *)(iVar5 + 0xa0) = 0x5880;
      *(undefined2 *)(iVar5 + 0xa2) = 100;
      puVar7 = puVar3 + 0x24;
      puVar12 = (undefined4 *)(iVar5 + 0xa4);
      for (iVar10 = 0x18; puVar8 = (undefined2 *)(iVar5 + 0xa0), iVar10 != 0; iVar10 = iVar10 + -1)
      {
        *puVar12 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar12 = puVar12 + 1;
      }
    }
    puVar8 = (undefined2 *)((uint)(ushort)puVar8[1] + (int)puVar8);
    *puVar8 = 0x5881;
    puVar8[1] = 0x18;
    puVar7 = puVar3 + 2;
    FUN_009a66fe(puVar7,0x10,_Dst,(int)puVar8 - (int)_Dst,local_60,local_64,0,0,puVar8 + 2,0x14);
    if (((*param_3 & 2) != 0) && ((byte)param_3[1] == 3)) {
      iVar10 = param_1[0x113];
      puVar12 = (undefined4 *)(iVar10 + 0xcc);
      puVar14 = local_40;
      for (iVar11 = 5; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar14 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar14 = puVar14 + 1;
      }
      puVar13 = param_3 + 0x6e;
      puVar12 = local_2c;
      for (iVar11 = 5; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar12 = *(undefined4 *)puVar13;
        puVar13 = puVar13 + 2;
        puVar12 = puVar12 + 1;
      }
      FUN_008f8718(param_2,iVar10,0x5312,local_40,0x28,_Dst,((int)puVar8 - (int)_Dst) + 0x18);
      if ((*(int *)(param_3 + 0x68) == *(int *)(param_1[0x113] + 0xe0)) &&
         (*(int *)(param_3 + 0x66) == param_1[0x2d])) {
        DVar9 = GetTickCount();
        *(DWORD *)(param_3 + 0x62) = DVar9;
        iVar5 = *param_1;
        goto LAB_008f97fb;
      }
      *(undefined4 *)(iVar5 + 0x34) = 0;
      *(undefined2 *)(iVar5 + 0x26) = 0;
      *(undefined2 *)(iVar5 + 0x38) = 0;
      FUN_004f77d6(iVar5 + 0x3a,8);
      if (param_3[0x5d] == 0x10) {
        *_Dst = 0x5810;
        *(undefined2 *)(iVar5 + 0x22) = 0x86;
        FUN_008f7266(iVar5 + 0x42);
        puVar13 = param_3 + 0x66;
        puVar12 = (undefined4 *)(iVar5 + 0x66);
        for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar12 = *(undefined4 *)puVar13;
          puVar13 = puVar13 + 2;
          puVar12 = puVar12 + 1;
        }
        *(undefined4 *)(iVar5 + 0x8a) = 0;
        *(undefined4 *)(iVar5 + 0x8e) = 0;
        FUN_004f77d6((undefined4 *)(iVar5 + 0x92),8);
        local_18 = *(undefined4 *)(iVar5 + 0x3a);
        local_14 = *(undefined4 *)(iVar5 + 0x3e);
        local_10 = *(undefined4 *)(iVar5 + 0x92);
        local_c = *(undefined4 *)(iVar5 + 0x96);
        FUN_008f5b33(puVar3 + 0xc,0x10,&local_18,0x10,iVar5 + 0x42,0x50,1);
        _Dst_00 = (void *)(iVar5 + 0xa6);
        FUN_009a66fe(puVar7,0x10,_Dst,0x7a,_Dst_00,0,0,0,iVar5 + 0x9a,0xc);
        _Size = local_54 - 0x86;
      }
      else {
        *_Dst = 0x580c;
        *(undefined2 *)(iVar5 + 0x22) = 0x76;
        FUN_008f7266(iVar5 + 0x42);
        puVar13 = param_3 + 0x66;
        puVar12 = (undefined4 *)(iVar5 + 0x66);
        for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar12 = *(undefined4 *)puVar13;
          puVar13 = puVar13 + 2;
          puVar12 = puVar12 + 1;
        }
        FUN_008f5b33(puVar3 + 6,0x18,iVar5 + 0x3a,8,iVar5 + 0x42,0x48,1);
        _Dst_00 = (void *)(iVar5 + 0x96);
        FUN_009a66fe(puVar7,0x10,_Dst,0x6a,_Dst_00,0,0,0,iVar5 + 0x8a,0xc);
        _Size = local_54 - 0x76;
      }
      memset(_Dst_00,0,_Size);
      *(short *)(piVar6 + 1) = (short)piVar6[1] + (*(short *)(iVar5 + 0x22) - (short)local_54);
    }
    DVar9 = GetTickCount();
    *(DWORD *)(param_3 + 0x62) = DVar9;
    FUN_008f798c(param_2,piVar6,0);
  }
LAB_008f9ca4:
  FUN_0045228a();
  return;
}

