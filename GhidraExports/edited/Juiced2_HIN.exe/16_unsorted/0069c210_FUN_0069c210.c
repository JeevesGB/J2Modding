// FUN_0069c210 at 0069c210

void FUN_0069c210(void)

{
  ushort *puVar1;
  uint _Size;
  int *piVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  int *unaff_ESI;
  uint uVar9;
  uint local_8;
  
  _Size = unaff_ESI[9];
  do {
    uVar6 = unaff_ESI[0x19];
    uVar9 = (unaff_ESI[0xd] - uVar6) - unaff_ESI[0x1b];
    if (uVar9 == 0) {
      if ((uVar6 != 0) || (local_8 = _Size, unaff_ESI[0x1b] != 0)) {
LAB_0069c253:
        local_8 = uVar9;
        if (unaff_ESI[9] + -0x106 + _Size <= uVar6) {
          _memcpy((void *)unaff_ESI[0xc],(void *)(unaff_ESI[0xc] + _Size),_Size);
          iVar8 = unaff_ESI[0x11];
          unaff_ESI[0x1a] = unaff_ESI[0x1a] - _Size;
          unaff_ESI[0x19] = unaff_ESI[0x19] - _Size;
          unaff_ESI[0x15] = unaff_ESI[0x15] - _Size;
          psVar7 = (short *)(unaff_ESI[0xf] + iVar8 * 2);
          do {
            puVar1 = (ushort *)(psVar7 + -1);
            psVar7 = psVar7 + -1;
            if (*puVar1 < _Size) {
              sVar5 = 0;
            }
            else {
              sVar5 = *puVar1 - (short)_Size;
            }
            iVar8 = iVar8 + -1;
            *psVar7 = sVar5;
          } while (iVar8 != 0);
          psVar7 = (short *)(unaff_ESI[0xe] + _Size * 2);
          uVar6 = _Size;
          do {
            puVar1 = (ushort *)(psVar7 + -1);
            psVar7 = psVar7 + -1;
            if (*puVar1 < _Size) {
              sVar5 = 0;
            }
            else {
              sVar5 = *puVar1 - (short)_Size;
            }
            uVar6 = uVar6 - 1;
            *psVar7 = sVar5;
          } while (uVar6 != 0);
          local_8 = uVar9 + _Size;
        }
      }
    }
    else {
      if (uVar9 != 0xffffffff) goto LAB_0069c253;
      local_8 = 0xfffffffe;
    }
    piVar2 = (int *)*unaff_ESI;
    if (piVar2[1] == 0) {
      return;
    }
    iVar8 = unaff_ESI[0x1b];
    iVar3 = unaff_ESI[0x19];
    uVar6 = piVar2[1];
    iVar4 = unaff_ESI[0xc];
    uVar9 = uVar6;
    if (local_8 < uVar6) {
      uVar9 = local_8;
    }
    if (uVar9 != 0) {
      piVar2[1] = uVar6 - uVar9;
      if (*(int *)(piVar2[7] + 0x18) == 0) {
        uVar6 = FUN_0069d7f0(piVar2[0xc],(byte *)*piVar2,uVar9);
        piVar2[0xc] = uVar6;
      }
      _memcpy((void *)(iVar8 + iVar3 + iVar4),(void *)*piVar2,uVar9);
      *piVar2 = *piVar2 + uVar9;
      piVar2[2] = piVar2[2] + uVar9;
    }
    unaff_ESI[0x1b] = unaff_ESI[0x1b] + uVar9;
    if (2 < (uint)unaff_ESI[0x1b]) {
      uVar6 = (uint)*(byte *)(unaff_ESI[0x19] + unaff_ESI[0xc]);
      unaff_ESI[0x10] = uVar6;
      unaff_ESI[0x10] =
           (uVar6 << ((byte)unaff_ESI[0x14] & 0x1f) ^
           (uint)((byte *)(unaff_ESI[0x19] + unaff_ESI[0xc]))[1]) & unaff_ESI[0x13];
    }
    if (0x105 < (uint)unaff_ESI[0x1b]) {
      return;
    }
    if (*(int *)(*unaff_ESI + 4) == 0) {
      return;
    }
  } while( true );
}

