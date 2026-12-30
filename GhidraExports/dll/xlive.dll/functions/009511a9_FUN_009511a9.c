// FUN_009511a9 at 009511a9

undefined4 FUN_009511a9(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  puVar1 = *(uint **)(param_1 + 0x10);
  if ((short)puVar1[1] == 0) {
    iVar3 = FUN_00938516(puVar1,0);
    if (iVar3 == 1) {
      iVar3 = FUN_0094fdfb(puVar1[2]);
    }
    else if (iVar3 == 2) {
      iVar3 = FUN_0094fdc4(puVar1[2]);
    }
    else if (iVar3 == 3) {
      iVar3 = FUN_0094fd0d(puVar1[2]);
    }
    else if (iVar3 == 4) {
      iVar3 = FUN_0094fd65(puVar1[2]);
    }
    else if (iVar3 == 5) {
      iVar3 = FUN_0094fe9d(puVar1[2]);
    }
    else if (iVar3 == 6) {
      iVar3 = FUN_0094fe32(puVar1[2]);
    }
    else {
      uVar2 = *puVar1;
      if (0x41 < uVar2) {
        if (uVar2 == 0x43) {
          if ((puVar1[2] & 4) == 0) {
            return 0;
          }
LAB_009512e1:
          FUN_0094e238();
          return 0;
        }
        if (uVar2 != 0x56) {
          if (uVar2 == 0x58) {
            if ((puVar1[2] & 4) == 0) {
              return 0;
            }
            FUN_0094e3a2();
            return 0;
          }
          if (uVar2 == 0x59) {
            if ((puVar1[2] & 4) == 0) {
              return 0;
            }
            FUN_0094e037();
            return 0;
          }
          if (uVar2 != 0x5a) {
            return 0;
          }
          if ((puVar1[2] & 4) == 0) {
            return 0;
          }
          FUN_0094dfc0();
          return 0;
        }
        bVar4 = (puVar1[2] & 4) == 0;
LAB_009512d0:
        if (bVar4) {
          return 0;
        }
        FUN_0094e3eb();
        return 0;
      }
      if (uVar2 == 0x41) {
        if ((puVar1[2] & 4) == 0) {
          return 0;
        }
        FUN_009501f1();
        return 0;
      }
      if (uVar2 == 8) {
        iVar3 = FUN_0094db82(puVar1[2]);
      }
      else if (uVar2 == 0x23) {
        iVar3 = FUN_0094ff33(puVar1[2]);
      }
      else if (uVar2 == 0x24) {
        iVar3 = FUN_0094fef7(puVar1[2]);
      }
      else {
        if (uVar2 == 0x2d) {
          if ((puVar1[2] & 4) != 0) goto LAB_009512e1;
          bVar4 = (puVar1[2] & 2) == 0;
          goto LAB_009512d0;
        }
        if (uVar2 != 0x2e) {
          return 0;
        }
        iVar3 = FUN_0094ff88(puVar1[2]);
      }
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}

