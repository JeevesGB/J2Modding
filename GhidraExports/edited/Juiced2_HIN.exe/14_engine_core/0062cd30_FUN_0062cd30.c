// FUN_0062cd30 at 0062cd30

int FUN_0062cd30(void)

{
  int iVar1;
  int *unaff_ESI;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [4];
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  
  iVar1 = unaff_ESI[1] - *unaff_ESI >> 0x1f;
  if ((unaff_ESI[1] - *unaff_ESI) / 0x44 + iVar1 == iVar1) {
    local_3c[1] = 0;
    local_3c[0] = 0;
    local_3c[2] = 0;
    local_2c = 0;
    local_48 = 0;
    local_44 = 0xc0000000;
    local_40 = 0;
    FUN_0062de70(local_3c);
    local_24 = 0;
    local_28 = 0;
    local_20 = 0;
    local_10 = 0;
    local_14 = 0;
    local_18 = 0;
    local_8 = 0;
    FUN_0062d5d0(&local_48);
    if (local_28 != 0) {
      FUN_0056e3b0(local_28);
    }
    FUN_0062d4c0(local_3c);
  }
  return *unaff_ESI;
}

