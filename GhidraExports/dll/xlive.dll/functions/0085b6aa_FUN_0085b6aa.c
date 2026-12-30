// FUN_0085b6aa at 0085b6aa

void FUN_0085b6aa(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d4255;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_38;
  uVar3 = DAT_00a647e0 ^ (uint)&stack0xffffffb8;
  ExceptionList = &local_c;
  local_34 = (int *)FUN_00862cee(0x14);
  if (local_34 == (int *)0x0) {
    local_34 = (int *)0x0;
  }
  else {
    local_34[1] = 0;
    local_34[2] = 0;
    local_34[3] = 0;
    local_34[4] = 0;
    *local_34 = (int)RefCountedXAlloc<class_Buffer>::vftable;
  }
  local_38 = Ref<class_Buffer,class_Buffer>::vftable;
  local_30[0] = 0;
  if (local_34 != (int *)0x0) {
    (**(code **)*local_34)(local_30,uVar3);
  }
  piVar2 = local_34;
  local_4 = 0;
  if (local_34 != (int *)0x0) {
    piVar1 = local_34 + 3;
    iVar4 = *piVar1;
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00862d11(iVar4);
    }
    iVar4 = FUN_00862cee(param_1);
    *piVar1 = iVar4;
    if (iVar4 == 0) {
      local_4 = 0xffffffff;
      local_38 = Ref<class_Buffer,class_Buffer>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
    else {
      piVar2[2] = param_1;
      piVar2[1] = 0;
      local_34[1] = param_1;
      piVar2 = *(int **)(param_2 + 4);
      *(int **)(param_2 + 4) = local_34;
      (**(code **)*local_34)(param_2 + 8);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(param_2 + 8);
      }
      local_4 = 0xffffffff;
      local_38 = Ref<class_Buffer,class_Buffer>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

