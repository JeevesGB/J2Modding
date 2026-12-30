// FUN_0042d908 at 0042d908

void __thiscall FUN_0042d908(void *this,float param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  ulonglong uVar6;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  FUN_00401148(&local_28);
  if (0.0 < param_1) {
    param_1 = 1.0 / param_1;
  }
  local_18 = (local_28 - *(float *)((int)this + 0x20)) * param_1;
  local_14 = (local_24 - *(float *)((int)this + 0x24)) * param_1;
  local_10 = (local_20 - *(float *)((int)this + 0x28)) * param_1;
  *(float *)((int)this + 0x48) = local_18 - *(float *)((int)this + 0x38);
  *(float *)((int)this + 0x4c) = local_14 - *(float *)((int)this + 0x3c);
  *(float *)((int)this + 0x50) = local_10 - *(float *)((int)this + 0x40);
  fVar4 = (float10)FUN_00418629();
  *(float *)((int)this + 0x34) = (float)fVar4;
  fVar4 = FUN_0040d196(*(float *)((int)this + 0x50) * *(float *)((int)this + 0x50) +
                       *(float *)((int)this + 0x48) * *(float *)((int)this + 0x48));
  *(float *)((int)this + 0x30) = (float)fVar4;
  *(float *)((int)this + 0x38) = local_18;
  *(float *)((int)this + 0x3c) = local_14;
  *(float *)((int)this + 0x40) = local_10;
  *(float *)((int)this + 0x20) = local_28;
  *(float *)((int)this + 0x24) = local_24;
  *(float *)((int)this + 0x28) = local_20;
  if (*(int *)((int)this + 0xac) != 0) {
    local_2c = 3.4028235e+38;
    iVar3 = FUN_0042d7d5(this,&local_2c);
    *(int *)((int)this + 0xa8) = iVar3;
    iVar2 = *(int *)((int)this + 0xac);
    if (iVar3 == 0) {
      if ((*(int *)(iVar2 + 0xf48) == 0) && (0.0 < *(float *)(iVar2 + 0xf40))) {
        *(undefined4 *)(iVar2 + 0xf48) = 1;
        FUN_0065e770();
      }
    }
    else if (*(int *)(iVar2 + 0xf48) != 0) {
      *(undefined4 *)(iVar2 + 0xf48) = 0;
      FUN_0065e770();
      local_10 = 0.0;
      local_14 = 0.0;
      local_18 = 0.0;
      FUN_0065f7d0();
      local_10 = 0.0;
      local_14 = 0.0;
      local_18 = 0.0;
      FUN_0065f940();
    }
    iVar2 = *(int *)((int)this + 0xac);
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(iVar2 + 0xf78);
    *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(iVar2 + 0xf7c);
    *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(iVar2 + 0xf80);
    *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(iVar2 + 0xf84);
    if (*(int *)(*(int *)((int)this + 0xac) + 0x1000) == 0) {
      return;
    }
  }
  if (200.0 < *(float *)((int)this + 0x30)) {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x148);
    *puVar1 = *puVar1 | 0x80;
    if (*(int **)((int)this + 0x5c) != (int *)0x0) {
      local_2c = *(float *)((int)this + 0x30);
      fVar5 = 0.0;
      if ((local_2c < 0.0) || (fVar5 = 1.0, 1.0 < local_2c)) {
        local_2c = fVar5;
      }
      (**(code **)(**(int **)((int)this + 0x5c) + 0x30))(local_2c);
      (**(code **)(**(int **)((int)this + 0x5c) + 0x58))(0);
      (**(code **)(**(int **)((int)this + 0x5c) + 0x10))();
      FUN_0040d723();
      iVar2 = **(int **)((int)this + 0x5c);
      uVar6 = FUN_006bc496();
      (**(code **)(iVar2 + 0x34))((int)uVar6);
    }
  }
  return;
}

