// FUN_006aef9b at 006aef9b

undefined4 __thiscall FUN_006aef9b(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  undefined1 local_2c [8];
  char local_24;
  char local_14;
  undefined4 local_c;
  int local_8;
  
  if (*(int *)((int)this + 0x28) == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_006a8793();
    lVar4 = FUN_006a8a87(iVar3);
    local_c = (undefined4)lVar4;
    iVar3 = *(int *)((int)this + 0x40);
    if (iVar3 != 0) {
      if (iVar3 != -0x20) {
        if (((*(int *)(iVar3 + 0x70) != 0) || (*(int *)(iVar3 + 0x6c) != 0)) &&
           (lVar4 != *(longlong *)(iVar3 + 0x6c))) {
          *(undefined4 *)(iVar3 + 0x6c) = 0;
          *(undefined4 *)(iVar3 + 0x70) = 0;
        }
      }
      iVar3 = *(int *)((int)this + 0x40);
      if (iVar3 != -0x78) {
        if (((*(int *)(iVar3 + 200) != 0) || (*(int *)(iVar3 + 0xc4) != 0)) &&
           (lVar4 != *(longlong *)(iVar3 + 0xc4))) {
          *(undefined4 *)(iVar3 + 0xc4) = 0;
          *(undefined4 *)(iVar3 + 200) = 0;
        }
      }
    }
    local_8 = 0;
    _memset(local_2c,0,0x20);
    puVar1 = (undefined4 *)((int)this + 0x1c);
    FUN_006aa007(puVar1);
    while (*(int *)((int)this + 0x24) != 0) {
      if (((*(char *)((int)this + 0x45) == '\0') ||
          (iVar3 = FUN_006aa01b((int)puVar1), *(int *)(iVar3 + 0x10) != 0)) &&
         (iVar3 = (**(code **)(*(int *)this + 0x24))(*(undefined4 *)((int)this + 0x24),local_2c),
         iVar3 != 0)) {
        local_8 = 1;
      }
      FUN_006aa00d((int)puVar1);
    }
    if ((param_1 == 0) && ((local_24 != '\0' || (local_14 != '\0')))) {
      iVar3 = (local_8 != 0) + 1;
    }
    else {
      iVar3 = 3;
    }
    if (iVar3 != *(int *)((int)this + 0x3c)) {
      FUN_006ae420(this,iVar3);
    }
    uVar2 = FUN_006aed74(this,(int)local_2c);
  }
  return uVar2;
}

