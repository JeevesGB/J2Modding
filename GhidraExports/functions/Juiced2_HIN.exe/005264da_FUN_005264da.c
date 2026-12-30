// FUN_005264da at 005264da

void FUN_005264da(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  void *this;
  void *unaff_ESI;
  int local_1c [4];
  int local_c;
  
  FUN_0040c3c2(local_1c);
  this = (void *)0x0;
  if (DAT_007a0a04 == 0) {
    do {
      FUN_00433834(1);
      this = (void *)((int)this + 0x4c);
    } while ((int)this < 0x260);
  }
  else {
    local_c = 0;
    do {
      if ((int)this < (int)*(char *)(DAT_007992a8 + 0x21)) {
        iVar2 = FUN_00525e18((int)this);
        bVar1 = FUN_004c802a(iVar2);
        if (CONCAT31(extraout_var,bVar1) == 0) {
          FUN_00526581(unaff_ESI,param_1,(int)this);
        }
        else {
          FUN_005266d4(this,(int)unaff_ESI,iVar2);
        }
      }
      else {
        FUN_00433834(1);
      }
      local_c = local_c + 0x4c;
      this = (void *)((int)this + 1);
    } while (local_c < 0x260);
  }
  FUN_005268fc(unaff_ESI,param_1);
  if (local_1c[0] != 0) {
    FUN_0056e3b0(local_1c[0]);
  }
  return;
}

