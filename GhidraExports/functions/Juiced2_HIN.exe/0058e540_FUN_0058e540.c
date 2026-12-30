// FUN_0058e540 at 0058e540

undefined4 __thiscall
FUN_0058e540(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint local_190;
  int local_18c;
  undefined1 local_188 [8];
  undefined1 local_180 [380];
  
  local_18c = *(int *)(*(int *)((int)this + 8) * 0x50 + DAT_007adba4);
  if (local_18c != 0) {
    return 0;
  }
  iVar2 = *(int *)((int)this + 0x16c);
  if (*(int *)(iVar2 + 0xe4) == 0) {
    if (param_4 != 0) {
      puVar5 = (uint *)(in_EAX + 8);
      iVar2 = 0;
      local_18c = iVar2;
      do {
        if (puVar5[-1] == 1) {
          local_190 = *puVar5;
          Ordinal_5276(iVar2,puVar5[-2],4,&local_190);
          iVar2 = local_18c;
        }
        else if (puVar5[-1] == 3) {
          Ordinal_5277(iVar2,puVar5[-2],*puVar5);
          iVar2 = local_18c;
        }
        puVar5 = puVar5 + 4;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else {
    if (*(int *)(iVar2 + 0xf4) != 0) {
      Ordinal_5322(*(undefined4 *)(iVar2 + 0xf4),*(undefined4 *)(iVar2 + 0xb0),param_2,param_3,0);
    }
    if (*(int *)(*(int *)((int)this + 0x16c) + 0xb4) != 0) {
      uVar4 = 0;
      local_190 = 0;
      if (param_4 != 0) {
        puVar3 = local_180;
        piVar1 = (int *)(in_EAX + 4);
        do {
          if (0xf < uVar4) break;
          if ((*piVar1 == 1) || (*piVar1 == 3)) {
            *(int *)(puVar3 + -8) = piVar1[-1];
            iVar2 = piVar1[1];
            *puVar3 = 1;
            *(int *)(puVar3 + 8) = iVar2;
            uVar4 = uVar4 + 1;
            puVar3 = puVar3 + 0x18;
          }
          local_190 = local_190 + 1;
          piVar1 = piVar1 + 4;
        } while (local_190 < param_4);
      }
      iVar2 = Ordinal_5230(local_18c,*(int *)(*(int *)((int)this + 0x16c) + 0xe8) != 0,
                           *(undefined4 *)((int)this + 0xe0),*(undefined4 *)((int)this + 0xe4),
                           *(undefined8 *)((int)this + 0xe8),*(undefined8 *)((int)this + 0xf0),
                           param_2,param_3,param_1,0,uVar4,local_188,0);
      if (iVar2 != 0) {
        FUN_004320d2();
        return 1;
      }
    }
  }
  return 1;
}

