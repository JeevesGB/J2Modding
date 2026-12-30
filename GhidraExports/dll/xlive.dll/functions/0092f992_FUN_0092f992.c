// FUN_0092f992 at 0092f992

undefined4 FUN_0092f992(uint param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  void *_Src;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  short sVar11;
  int *unaff_ESI;
  uint local_c;
  uint local_8;
  
  if (((unaff_ESI == (int *)0x0) || (*unaff_ESI == 0)) || (param_1 == 0)) {
    uVar10 = 0x80000006;
  }
  else {
    uVar7 = FUN_00932636(*unaff_ESI + 0x130,param_1);
    if ((param_1 != *(ushort *)(unaff_ESI + 0x13)) || (unaff_ESI[0x11] == 0)) {
      local_c = 0;
      _Src = (void *)FUN_00932bcd(*unaff_ESI + 0x130,uVar7,&local_c);
      if ((uint)unaff_ESI[0x12] < local_c) {
        uVar8 = local_c & 0xffffff00;
        if (unaff_ESI[0x11] != 0) {
          FUN_00936e40();
          unaff_ESI[0x11] = 0;
          unaff_ESI[0x12] = 0;
          *(undefined2 *)(unaff_ESI + 0x13) = 0;
          unaff_ESI[0x16] = 0;
        }
        iVar9 = FUN_00936e15();
        unaff_ESI[0x11] = iVar9;
        if (iVar9 == 0) {
          unaff_ESI[0x16] = 0;
          *(undefined2 *)((int)unaff_ESI + 0x4e) = 0;
          *(undefined2 *)(unaff_ESI + 0x14) = 0;
          *(undefined2 *)((int)unaff_ESI + 0x52) = 0;
          *(undefined2 *)(unaff_ESI + 0x15) = 0;
          return 0xfffffff8;
        }
        unaff_ESI[0x12] = uVar8 + 0x100;
      }
      memcpy((void *)unaff_ESI[0x11],_Src,local_c);
      uVar4 = -(ushort)(_Src != (void *)0x0) & (ushort)param_1;
      *(ushort *)(unaff_ESI + 0x13) = uVar4;
      unaff_ESI[0x16] = -(uint)(_Src != (void *)0x0) & uVar7;
      if ((uVar4 == 0) || (local_c == 0)) {
        *(undefined2 *)((int)unaff_ESI + 0x4e) = 0;
        *(undefined2 *)(unaff_ESI + 0x14) = 0;
        *(undefined2 *)((int)unaff_ESI + 0x52) = 0;
        *(undefined2 *)(unaff_ESI + 0x15) = 0;
        uVar7 = unaff_ESI[0x12];
        if (uVar7 != 0) {
          if (10 < uVar7) {
            uVar7 = 10;
          }
          memset((void *)unaff_ESI[0x11],0,uVar7);
        }
      }
      else {
        iVar9 = unaff_ESI[0x11];
        sVar11 = CONCAT11(*(undefined1 *)(iVar9 + 2),*(undefined1 *)(iVar9 + 3));
        uVar1 = *(undefined1 *)(iVar9 + 5);
        uVar2 = *(undefined1 *)(iVar9 + 4);
        param_1._0_2_ = CONCAT11(*(undefined1 *)(iVar9 + 6),*(undefined1 *)(iVar9 + 7));
        local_8 = (uint)CONCAT11(*(undefined1 *)(iVar9 + 8),*(undefined1 *)(iVar9 + 9));
        sVar5 = 0;
        if ((*(byte *)(*unaff_ESI + 0x2ac) & 2) == 0) {
          sVar5 = FUN_0093278c(*unaff_ESI + 0x130,uVar7);
          sVar5 = sVar5 - sVar11;
        }
        if ((*(byte *)(unaff_ESI + 3) & 1) != 0) {
          sVar11 = FUN_0055efa6();
          param_1._0_2_ = FUN_0055efa6();
        }
        if ((*(byte *)(unaff_ESI + 3) & 2) != 0) {
          ceil((double)((float)unaff_ESI[5] + (float)unaff_ESI[5]));
          sVar6 = FUN_0055efa6();
          param_1._0_2_ = (short)param_1 + sVar6;
          ceil((double)((float)unaff_ESI[6] + (float)unaff_ESI[6]));
          sVar6 = FUN_0055efa6();
          local_8 = (uint)(ushort)((short)local_8 + sVar6);
        }
        sVar11 = sVar11 + sVar5;
        iVar9 = (int)(short)-(short)local_8;
        sVar3 = (short)((uint)((int)sVar11 * unaff_ESI[8]) >> 0x10);
        sVar6 = (short)((uint)(iVar9 * unaff_ESI[0xb]) >> 0x10);
        *(short *)((int)unaff_ESI + 0x4e) = sVar3;
        *(short *)(unaff_ESI + 0x14) = sVar6;
        *(short *)((int)unaff_ESI + 0x52) =
             (short)((uint)(((int)(short)((sVar5 - sVar11) + (short)param_1) + (int)sVar11) *
                            unaff_ESI[8] + 0xffff) >> 0x10) - sVar3;
        *(short *)(unaff_ESI + 0x15) =
             (short)((uint)(((short)((short)local_8 - CONCAT11(uVar2,uVar1)) + iVar9) *
                            unaff_ESI[0xb] + 0xffff) >> 0x10) - sVar6;
      }
    }
    uVar10 = 0;
  }
  return uVar10;
}

