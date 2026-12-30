// FUN_00439b0c at 00439b0c

undefined4 __thiscall FUN_00439b0c(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  void *this_00;
  undefined1 local_9 [5];
  
  iVar2 = DAT_007a08e8;
  *(float *)((int)this + 0x14) =
       *(float *)((int)this + 0x14) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  iVar2 = (**(code **)(**(int **)(iVar2 + 0x18) + 0x10))();
  if ((((iVar2 == 0) || (0.0 < *(float *)((int)this + 0x14) || *(float *)((int)this + 0x14) == 0.0))
      && (bVar1 = FUN_0055b070(), CONCAT31(extraout_var,bVar1) == 0)) &&
     (iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x54))(local_9), iVar2 == 0)) {
    return 1;
  }
  if ((*(int *)((int)this + 0xc) != 0) && (uVar3 = FUN_0043361b(), (char)uVar3 != '\0')) {
    (**(code **)(*DAT_007a0b20 + 0x28))();
  }
  Sleep(0xfa);
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_0055ac60();
  }
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"menu");
  FUN_004152a3(this_00,"StartToMain",0,0,0);
  FUN_005520a0(0,0);
  return 1;
}

