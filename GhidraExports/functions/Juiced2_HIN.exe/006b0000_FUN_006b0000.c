// FUN_006b0000 at 006b0000

undefined4 __thiscall FUN_006b0000(void *this,void *param_1,size_t param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = 0;
  if ((((param_1 == (void *)0x0) || ((int)param_2 < 0)) ||
      ((iVar1 = *(int *)((int)this + 0x28) + param_2, *(int *)((int)this + 0x2c) < iVar1 &&
       (iVar1 = FUN_006aff9d(this,iVar1), iVar1 != 0)))) ||
     (*(void **)((int)this + 0x24) == (void *)0x0)) {
    uVar3 = 1;
  }
  else {
    _memcpy(*(void **)((int)this + 0x24),param_1,param_2);
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + param_2;
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + param_2;
    iVar1 = *(int *)((int)this + 0x28);
    iVar2 = 0;
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        if (iVar2 == 0) {
          iVar2 = 1;
          if (*(char *)(iVar4 + *(int *)((int)this + 0x20)) != '\r') goto LAB_006b00aa;
        }
        else {
          if (iVar2 == 1) {
            if (*(char *)(iVar4 + *(int *)((int)this + 0x20)) == '\n') {
              iVar2 = 2;
              goto LAB_006b00ac;
            }
          }
          else if (iVar2 == 2) {
            if (*(char *)(iVar4 + *(int *)((int)this + 0x20)) == '\r') {
              iVar2 = 3;
              goto LAB_006b00ac;
            }
          }
          else if ((iVar2 == 3) && (*(char *)(iVar4 + *(int *)((int)this + 0x20)) == '\n')) {
            iVar4 = iVar4 + 1;
            *(undefined4 *)((int)this + 0x30) = 1;
            *(int *)((int)this + 0x28) = iVar4;
            FUN_006aff15((int)this);
            iVar2 = FUN_006afc90((int)this);
            if (iVar2 != 0) {
              uVar3 = FUN_006aff8d(this,(void *)(*(int *)((int)this + 0x20) + iVar4),iVar1 - iVar4);
              return uVar3;
            }
            FUN_006aa86c(*(void **)((int)this + 4),6);
            FUN_006afdb6((int)this);
            *(undefined4 *)((int)this + 4) = 0;
            return 1;
          }
LAB_006b00aa:
          iVar2 = 0;
        }
LAB_006b00ac:
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)((int)this + 0x28));
    }
  }
  return uVar3;
}

