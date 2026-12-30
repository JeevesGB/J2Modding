// FUN_00519805 at 00519805

void FUN_00519805(void)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  int iVar6;
  uint uVar7;
  int iVar8;
  void *this;
  undefined4 *unaff_ESI;
  bool bVar9;
  int local_c;
  uint local_8;
  
  bVar9 = DAT_007a08f0 == 0;
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[5] = 100000;
  *(undefined1 *)(unaff_ESI + 4) = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[3] = (uint)bVar9;
  iVar6 = 0;
  puVar2 = unaff_ESI + 0x1ed;
  puVar4 = unaff_ESI + 0xeb;
  do {
    iVar8 = 0;
    do {
      *(undefined1 *)((int)puVar4 + iVar8 + -0x388) = 5;
      *(undefined1 *)((int)puVar4 + iVar8) = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x5a);
    puVar2[-0x1e] = 0;
    *puVar2 = 0;
    puVar2[-0x14] = 0;
    puVar2[-10] = 0;
    *(undefined1 *)((int)unaff_ESI + iVar6 + 0x7dc) = 0;
    iVar6 = iVar6 + 1;
    puVar2 = puVar2 + 1;
    puVar4 = (undefined4 *)((int)puVar4 + 0x5a);
  } while (iVar6 < 10);
  unaff_ESI[2] = 0;
  unaff_ESI[600] = 0;
  local_8 = 0;
  do {
    local_c = 0x2d;
    do {
      unaff_ESI[(local_8 >> 5) + 0x201] =
           unaff_ESI[(local_8 >> 5) + 0x201] & ~(1 << ((byte)local_8 & 0x1f));
      local_8 = local_8 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  } while ((int)local_8 < 0x1c2);
  uVar7 = 0;
  do {
    local_8 = 3;
    do {
      local_c = 3;
      do {
        unaff_ESI[(uVar7 >> 5) + 0x210] =
             unaff_ESI[(uVar7 >> 5) + 0x210] & ~(1 << ((byte)uVar7 & 0x1f));
        uVar7 = uVar7 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  } while ((int)uVar7 < 0x5a);
  uVar7 = 6;
  do {
    unaff_ESI[(uVar7 - 6 >> 5) + 0x210] =
         unaff_ESI[(uVar7 - 6 >> 5) + 0x210] | 1 << ((byte)(uVar7 - 6) & 0x1f);
    bVar1 = (byte)uVar7;
    unaff_ESI[(uVar7 - 3 >> 5) + 0x210] =
         unaff_ESI[(uVar7 - 3 >> 5) + 0x210] | 1 << ((byte)(uVar7 - 3) & 0x1f);
    uVar3 = uVar7 >> 5;
    uVar7 = uVar7 + 9;
    unaff_ESI[uVar3 + 0x210] = unaff_ESI[uVar3 + 0x210] | 1 << (bVar1 & 0x1f);
  } while ((int)uVar7 < 0x60);
  uVar7 = 0;
  unaff_ESI[0x213] = 0;
  unaff_ESI[0x214] = 0;
  *(undefined1 *)((int)unaff_ESI + 0x7e6) = 0;
  do {
    unaff_ESI[(uVar7 >> 5) + 0x1fa] = unaff_ESI[(uVar7 >> 5) + 0x1fa] & ~(1 << ((byte)uVar7 & 0x1f))
    ;
    uVar7 = uVar7 + 1;
  } while ((int)uVar7 < 0x2d);
  *(undefined1 *)(unaff_ESI + 0x1fd) = 0;
  this = (void *)0x0;
  do {
    iVar6 = 0;
    do {
      FUN_0051b20a(this,(int)unaff_ESI,0);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 4);
    this = (void *)((int)this + 1);
  } while ((int)this < 10);
  iVar6 = 0;
  uVar5 = extraout_ECX;
  do {
    iVar8 = 0;
    do {
      FUN_0051b02e(uVar5,(int)unaff_ESI,*(int *)(DAT_007992b8 + 0x179c) + iVar8,iVar6,0);
      iVar8 = iVar8 + 1;
      uVar5 = extraout_ECX_00;
    } while (iVar8 < 8);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 10);
  return;
}

