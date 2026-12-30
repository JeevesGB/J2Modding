// FUN_0051a57c at 0051a57c

int FUN_0051a57c(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  void *this;
  undefined4 local_8;
  
  iVar2 = FUN_0051e621(*(int *)(DAT_007992bc + 0x50));
  iVar3 = 0;
  local_8 = 0;
  if (0 < (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x34) {
    this = *(void **)(iVar2 + 4);
    do {
      bVar1 = FUN_0044c429(this,param_1);
      if (CONCAT31(extraout_var,bVar1) != 0) {
        local_8 = local_8 + 1;
      }
      iVar3 = iVar3 + 1;
      this = (void *)((int)this + 0x34);
    } while (iVar3 < (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x34);
  }
  return local_8;
}

