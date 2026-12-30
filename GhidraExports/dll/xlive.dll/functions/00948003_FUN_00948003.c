// FUN_00948003 at 00948003

undefined4 FUN_00948003(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  code *local_b4 [43];
  int local_8;
  
  if (DAT_00ab641c == 0) {
    uVar1 = 1;
  }
  else {
    FUN_00936e40(DAT_00ab6420);
    DAT_00ab6420 = 0;
    if (DAT_00a6a0e8 != 0xffffffff) {
      TlsFree(DAT_00a6a0e8);
      DAT_00a6a0e8 = 0xffffffff;
    }
    FUN_0096ba6b();
    FUN_0096ba3d();
    local_b4[0] = FUN_00947f23;
    local_b4[1] = FUN_00947eb8;
    local_b4[2] = (code *)&LAB_00947e4d;
    local_b4[3] = (code *)&LAB_00947e42;
    local_b4[4] = (code *)&LAB_00947dde;
    local_b4[5] = (code *)&LAB_00947d73;
    local_b4[6] = (code *)&LAB_00947d08;
    local_b4[7] = (code *)&LAB_00947c9d;
    local_b4[8] = (code *)&LAB_00947c32;
    local_b4[9] = (code *)&LAB_00947792;
    local_b4[10] = (code *)&LAB_009477f6;
    local_b4[0xb] = (code *)&LAB_00947bc7;
    local_b4[0xc] = (code *)&LAB_00947b5c;
    local_b4[0xd] = (code *)&LAB_009470aa;
    local_b4[0xe] = (code *)&LAB_00947a16;
    local_b4[0xf] = (code *)&LAB_00947aec;
    local_b4[0x10] = (code *)&LAB_00947a81;
    local_b4[0x11] = (code *)&LAB_00947946;
    local_b4[0x12] = (code *)&LAB_009479aa;
    local_b4[0x13] = (code *)&LAB_009478d6;
    local_b4[0x14] = (code *)&LAB_00947866;
    local_b4[0x15] = (code *)&LAB_00947727;
    local_b4[0x16] = (code *)&LAB_0094771c;
    local_b4[0x17] = (code *)&LAB_0094763c;
    local_b4[0x18] = (code *)&LAB_009476ac;
    local_b4[0x19] = (code *)&LAB_009475cc;
    local_b4[0x1a] = (code *)&LAB_0094755c;
    local_b4[0x1b] = (code *)&LAB_00947551;
    local_b4[0x1c] = (code *)&LAB_009474e6;
    local_b4[0x1d] = (code *)&LAB_00947189;
    local_b4[0x1e] = (code *)&LAB_00947482;
    local_b4[0x1f] = (code *)&LAB_0094703e;
    local_b4[0x20] = (code *)&LAB_00947417;
    local_b4[0x21] = (code *)&LAB_009473b3;
    local_b4[0x22] = (code *)&LAB_00947343;
    local_b4[0x23] = (code *)&LAB_0094726f;
    local_b4[0x24] = (code *)&LAB_009472d3;
    local_b4[0x25] = (code *)&LAB_00947204;
    local_b4[0x26] = (code *)&LAB_00947194;
    local_b4[0x27] = (code *)&LAB_00947125;
    local_b4[0x28] = (code *)&LAB_009470b5;
    local_b4[0x29] = (code *)&LAB_00946fd3;
    local_b4[0x2a] = (code *)&LAB_00946f6e;
    uVar3 = 0;
    do {
      (*local_b4[uVar3])();
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x2b);
    iVar2 = 0;
    do {
      if ((&DAT_00ab6670)[iVar2] != 0) {
        local_8 = (&DAT_00ab6670)[iVar2];
        goto joined_r0x009481e0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x1b);
    local_8 = 0;
joined_r0x009481e0:
    while (local_8 != 0) {
      iVar2 = *(int *)(local_8 + 8);
      FUN_00936e40(*(undefined4 *)(iVar2 + 4));
      FUN_00936e40(*(undefined4 *)(iVar2 + 8));
      FUN_00936e40(*(undefined4 *)(iVar2 + 0xc));
      FUN_00936e40(iVar2);
      FUN_0093efc6(&local_8);
    }
    FUN_00945661();
    FUN_0093cacb(0);
    FUN_0093c934(0,0);
    FUN_0093c3c6();
    FUN_0094a3bb();
    FUN_00949456();
    FUN_00968647();
    FUN_009382a9();
    FUN_00937150();
    FUN_00912e8d();
    DAT_00ab63b0 = 0;
    DAT_00ab6424 = 0;
    DAT_00ab641c = 0;
    uVar1 = 0;
  }
  return uVar1;
}

