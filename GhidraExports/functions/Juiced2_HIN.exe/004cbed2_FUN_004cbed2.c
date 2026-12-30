// FUN_004cbed2 at 004cbed2

void FUN_004cbed2(void)

{
  uint in_EAX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *this;
  int iVar3;
  undefined4 *local_10;
  uint local_c;
  
  if (in_EAX != 0) {
    if (DAT_007a8ac4 < in_EAX) {
      puVar1 = (undefined4 *)FUN_00401086(in_EAX * 0x8c);
      uVar2 = ((int)DAT_007a8ac0 - (int)DAT_007a8abc) / 0x8c;
      if (DAT_007a8abc != (undefined4 *)0x0) {
        local_c = uVar2;
        if (in_EAX <= uVar2) {
          local_c = in_EAX;
        }
        this = DAT_007a8abc;
        if (local_c != 0) {
          iVar3 = 0;
          local_10 = puVar1;
          do {
            if (local_10 != (undefined4 *)0x0) {
              FUN_004cb528(this,local_10,(undefined4 *)((int)this + iVar3));
              this = DAT_007a8abc;
            }
            local_10 = local_10 + 0x23;
            iVar3 = iVar3 + 0x8c;
            local_c = local_c - 1;
          } while (local_c != 0);
        }
        local_10 = (undefined4 *)0x0;
        if (((int)DAT_007a8ac0 - (int)this) / 0x8c != 0) {
          iVar3 = 0;
          do {
            *(undefined ***)(iVar3 + 8 + (int)this) = jet::Network::User::vftable;
            local_10 = (undefined4 *)((int)local_10 + 1);
            iVar3 = iVar3 + 0x8c;
            this = DAT_007a8abc;
          } while (local_10 < (uint)(((int)DAT_007a8ac0 - (int)DAT_007a8abc) / 0x8c));
        }
        FUN_0056e3b0((int)this);
      }
      DAT_007a8ac0 = puVar1 + uVar2 * 0x23;
      DAT_007a8abc = puVar1;
      DAT_007a8ac4 = in_EAX;
    }
    else {
      if (in_EAX < (uint)(((int)DAT_007a8ac0 - (int)DAT_007a8abc) / 0x8c)) {
        iVar3 = in_EAX * 0x8c;
        local_10 = (undefined4 *)in_EAX;
        do {
          *(undefined ***)(iVar3 + 8 + (int)DAT_007a8abc) = jet::Network::User::vftable;
          local_10 = (undefined4 *)((int)local_10 + 1);
          iVar3 = iVar3 + 0x8c;
        } while (local_10 < (uint)(((int)DAT_007a8ac0 - (int)DAT_007a8abc) / 0x8c));
      }
      if (in_EAX < (uint)(((int)DAT_007a8ac0 - (int)DAT_007a8abc) / 0x8c)) {
        DAT_007a8ac0 = DAT_007a8abc + in_EAX * 0x23;
      }
    }
    return;
  }
  FUN_004cb40c();
  return;
}

