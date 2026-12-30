// FUN_006b095b at 006b095b

void __thiscall FUN_006b095b(void *this,int *param_1)

{
  undefined4 uVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  
  if (param_1[5] == 0x54) {
    iVar2 = param_1[9];
    if (iVar2 == 0) {
      *(undefined4 *)((int)this + 0x10) = 0x17;
      FUN_006a9f13((int)this,-0x251);
    }
    else {
      uVar1 = FUN_006aa162((int)param_1);
      *(undefined4 *)((int)this + 0x74) = uVar1;
      (**(code **)(*param_1 + 8))();
      *(undefined4 *)((int)this + 0x10) = 0x14;
      iVar3 = param_1[0xd];
      this_00 = (void *)FUN_006a8793();
      FUN_006a8aa8(this_00,iVar2,iVar3);
    }
  }
  FUN_006ace6a(this,param_1);
  return;
}

