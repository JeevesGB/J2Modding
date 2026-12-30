// FUN_00855d1d at 00855d1d

void __thiscall FUN_00855d1d(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_44;
  int local_40;
  undefined2 auStack_38 [2];
  undefined **ppuStack_34;
  int *piStack_30;
  undefined1 auStack_2c [32];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d3570;
  local_c = ExceptionList;
  uVar4 = DAT_00a647e0 ^ (uint)&stack0xffffffac;
  ExceptionList = &local_c;
  FUN_00853749(&local_44,&param_2);
  iVar1 = *(int *)(param_1 + 0x250);
  if ((undefined4 *)(param_1 + 0x24c) != local_44) {
    _invalid_parameter_noinfo();
  }
  if (iVar1 == local_40) {
    puVar5 = (undefined4 *)FUN_00862cee(0x68);
    local_4 = 0;
    local_44 = puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      FUN_00862297();
      puVar5[0x19] = 0;
      *puVar5 = RefCountedXAlloc<class_ConnectionData>::vftable;
    }
    iVar1 = param_3;
    piVar2 = *(int **)(param_3 + 4);
    local_4 = 0xffffffff;
    *(undefined4 **)(param_3 + 4) = puVar5;
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(param_3 + 8);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(iVar1 + 8);
    }
    uVar3 = param_2;
    FUN_008622af(param_2);
    piStack_30 = *(int **)(iVar1 + 4);
    auStack_38[0] = (undefined2)uVar3;
    ppuStack_34 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
    auStack_2c[0] = 0;
    if (piStack_30 != (int *)0x0) {
      (**(code **)*piStack_30)(auStack_2c);
    }
    local_4 = 1;
    FUN_008550b5(&local_44,auStack_38);
    local_4 = 0xffffffff;
    ppuStack_34 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
    if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 4))(auStack_2c);
    }
  }
  else {
    if (local_44 == (undefined4 *)0x0) {
      _invalid_parameter_noinfo();
    }
    if (local_40 == local_44[1]) {
      _invalid_parameter_noinfo();
    }
    iVar1 = param_3;
    puVar5 = *(undefined4 **)(local_40 + 0x14);
    piVar2 = *(int **)(param_3 + 4);
    *(undefined4 **)(param_3 + 4) = puVar5;
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(param_3 + 8,uVar4);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(iVar1 + 8);
    }
  }
  ExceptionList = local_c;
  return;
}

