// FUN_006aebae at 006aebae

undefined4 __fastcall FUN_006aebae(int *param_1)

{
  bool bVar1;
  void *this;
  undefined3 extraout_var;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  
  uVar4 = 2;
  this = (void *)FUN_006a8793();
  bVar1 = FUN_006a8a68(this,uVar4);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    iVar3 = (**(code **)(*param_1 + 0x20))();
    if (iVar3 == 0) {
      FUN_006ae253(param_1,1);
      param_1[4] = 2;
      uVar2 = FUN_006a9f13((int)param_1,-0x18d);
    }
    else {
      if ((param_1[0xb] == 0) && (param_1[0x10] == 0)) {
        FUN_006ae253(param_1,1);
      }
      if ((void *)param_1[6] != (void *)0x0) {
        iVar3 = FUN_006ac0e8((void *)param_1[6],iVar3);
        param_1[0xc] = iVar3;
      }
      if (param_1[0xc] == 0) {
        param_1[4] = 2;
        uVar2 = FUN_006a9f13((int)param_1,-0x18d);
      }
      else {
        iVar3 = FUN_006ae65a(param_1,*(undefined4 *)(param_1[0xc] + 0x3c));
        if (iVar3 == 0) {
          param_1[4] = 0x14;
        }
        else {
          FUN_006b0833((void *)param_1[0xc]);
          param_1[4] = 0x13;
        }
        uVar2 = 0;
      }
    }
  }
  else {
    FUN_006ae253(param_1,1);
    param_1[4] = 2;
    uVar2 = 0;
  }
  return uVar2;
}

