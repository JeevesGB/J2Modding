// FUN_0058e3a0 at 0058e3a0

undefined4 __thiscall FUN_0058e3a0(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = *(int *)(param_1 + 0x20);
  if ((((iVar3 != 1) && (iVar3 != 2)) && (iVar3 != 4)) &&
     ((*(int *)(param_1 + 0x30) == 0 && (*(int *)(param_1 + 0x38) == 0)))) {
    iVar3 = *(int *)(param_1 + 0x16c);
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (*(int *)(iVar3 + 0xe4) != 0) {
      if ((*(int *)((int)this + 0x3c) == 0) && (*(int *)((int)this + 0x44) == 0)) {
        *(undefined4 *)(iVar3 + 0xb4) = 1;
        *(undefined4 *)(param_1 + 0x2c) = 1;
        return 1;
      }
      *(undefined4 *)(iVar3 + 0xb4) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 1;
      return 1;
    }
    if ((*(int *)((int)this + 0x3c) == 0) && (*(int *)((int)this + 0x44) == 0)) {
      *(undefined4 *)(iVar3 + 0xb4) = 1;
      _memset((void *)(*(int *)(param_1 + 0x16c) + 0x3c),0,0x3c);
      iVar3 = *(int *)(param_1 + 0x16c);
      *(undefined8 *)(iVar3 + 0x20) = 0;
      *(undefined8 *)(iVar3 + 0x28) = 0;
      *(undefined8 *)(iVar3 + 0x30) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      iVar3 = *(int *)(param_1 + 0x16c);
      iVar3 = Ordinal_5323(*(undefined4 *)(iVar3 + 0x80),
                           *(undefined4 *)(*(int *)(param_1 + 8) * 0x50 + DAT_007adba4),iVar3 + 0x3c
                           ,iVar3 + 0x20);
    }
    else {
      *(undefined4 *)(iVar3 + 0xb4) = 0;
      puVar1 = (undefined4 *)FUN_00589da0(this);
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x16c) + 0x3c);
      for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar3 = *(int *)(param_1 + 0x16c);
      *(undefined8 *)(iVar3 + 0x20) = 0;
      *(undefined8 *)(iVar3 + 0x28) = 0;
      *(undefined8 *)(iVar3 + 0x30) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      iVar3 = *(int *)(param_1 + 0x16c);
      iVar3 = Ordinal_5323(*(undefined4 *)(iVar3 + 0x80),0xfe,iVar3 + 0x3c,iVar3 + 0x20);
    }
    if (iVar3 == 0x3e5) {
      *(undefined4 *)(param_1 + 0x28) = 1;
      return 1;
    }
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x2c) = 1;
      return 1;
    }
    uVar2 = FUN_0058b640();
    *(undefined4 *)(param_1 + 0x40) = uVar2;
  }
  return 0;
}

