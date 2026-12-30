// FUN_0068fe50 at 0068fe50

int * __fastcall FUN_0068fe50(undefined4 param_1,char *param_2,int param_3,int param_4)

{
  char *pcVar1;
  ushort uVar2;
  ushort uVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  void *this;
  ushort uVar9;
  ushort uVar10;
  uint uVar11;
  int *unaff_EDI;
  
  iVar6 = DAT_0078f298;
  *(undefined2 *)(unaff_EDI + 9) = 0;
  *(short *)((int)unaff_EDI + 0x26) = (short)param_3;
  unaff_EDI[0xb] = iVar6;
  this = (void *)CONCAT31((int3)((uint)param_1 >> 8),*param_2);
  piVar8 = unaff_EDI + 1;
  piVar5 = piVar8;
  if (*param_2 != '\0') {
    do {
      *(char *)piVar5 = (char)this;
      pcVar1 = param_2 + (1 - (int)piVar8) + (int)piVar5;
      this = (void *)CONCAT31((int3)((uint)this >> 8),*pcVar1);
      piVar5 = (int *)((int)piVar5 + 1);
    } while (*pcVar1 != '\0');
  }
  *(undefined1 *)piVar5 = 0;
  iVar6 = FUN_00691ac0(this,&DAT_007c8bac);
  unaff_EDI[8] = iVar6;
  *unaff_EDI = param_3;
  if (param_3 == 0) {
    unaff_EDI[7] = 0;
  }
  else {
    uVar7 = (uint)*(ushort *)(unaff_EDI + 9);
    uVar10 = 0;
    uVar11 = 0;
    uVar9 = 0x7fbc;
    param_3 = -0x7fbc;
    if ((int)uVar7 < (int)(*(ushort *)((int)unaff_EDI + 0x26) - 1)) {
      do {
        uVar2 = *(ushort *)(param_4 + uVar7 * 2);
        if ((short)uVar2 < (short)uVar9) {
          uVar9 = uVar2;
        }
        if ((short)param_3 < (short)uVar2) {
          param_3 = (int)uVar2;
        }
        uVar3 = *(ushort *)(param_4 + 2 + uVar7 * 2);
        if (uVar2 != uVar3) {
          if (uVar10 == 0) {
            uVar10 = (ushort)uVar7;
          }
          if ((uVar2 != uVar3) && ((int)uVar11 < (int)uVar7)) {
            uVar11 = uVar7 & 0xffff;
          }
        }
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < (int)(*(ushort *)((int)unaff_EDI + 0x26) - 1));
    }
    *(ushort *)(unaff_EDI + 9) = uVar10;
    *(short *)((int)unaff_EDI + 0x26) = (short)(uVar11 + 1);
    unaff_EDI[10] = 0;
    piVar8 = FUN_00571db0();
    lVar4 = (ulonglong)((uVar11 + 1 & 0xffff) - (uint)uVar10) * 2;
    iVar6 = FUN_0056e300(-(uint)((int)((ulonglong)lVar4 >> 0x20) != 0) | (uint)lVar4,0x10,0,0,piVar8
                        );
    uVar7 = (uint)*(ushort *)(unaff_EDI + 9);
    unaff_EDI[7] = iVar6;
    if (uVar7 < *(ushort *)((int)unaff_EDI + 0x26)) {
      do {
        *(undefined2 *)(iVar6 + (uVar7 - *(ushort *)(unaff_EDI + 9)) * 2) =
             *(undefined2 *)(param_4 + uVar7 * 2);
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < (int)(uint)*(ushort *)((int)unaff_EDI + 0x26));
      return unaff_EDI;
    }
  }
  return unaff_EDI;
}

