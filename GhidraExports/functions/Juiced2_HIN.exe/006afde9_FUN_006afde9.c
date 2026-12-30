// FUN_006afde9 at 006afde9

undefined4 __thiscall FUN_006afde9(void *this,int param_1,int param_2)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < param_2) {
    do {
      iVar3 = *(int *)((int)this + 0x38);
      if ((iVar3 == 0) || (*(int *)((int)this + 0x3c) == iVar3)) {
        iVar3 = FID_conflict__sscanf((char *)(iVar4 + param_1),"%x\r\n",(int *)((int)this + 0x38));
        if (iVar3 == -1) {
          return 0;
        }
        cVar1 = *(char *)(iVar4 + param_1);
        while ((cVar1 != '\n' && (iVar4 < param_2))) {
          iVar4 = iVar4 + 1;
          cVar1 = *(char *)(iVar4 + param_1);
        }
        iVar4 = iVar4 + 1;
        if (param_2 < iVar4) {
          return 0;
        }
        *(undefined4 *)((int)this + 0x3c) = 0;
        *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + *(int *)((int)this + 0x38);
        if (*(int *)((int)this + 0x38) == 0) {
          FUN_006aaaf6(*(int **)((int)this + 4));
          FUN_006afdb6((int)this);
          *(undefined4 *)((int)this + 4) = 0;
          return 1;
        }
      }
      else {
        sVar2 = iVar3 - *(int *)((int)this + 0x3c);
        if (param_2 - iVar4 < (int)sVar2) {
          sVar2 = param_2 - iVar4;
        }
        FUN_006aa5ed(*(void **)((int)this + 4),(void *)(param_1 + iVar4),sVar2);
        *(int *)((int)this + 0x3c) = *(int *)((int)this + 0x3c) + sVar2;
        iVar4 = iVar4 + sVar2;
        if ((*(int *)((int)this + 0x3c) == *(int *)((int)this + 0x38)) &&
           (iVar4 = iVar4 + 2, param_2 < iVar4)) {
          return 0;
        }
      }
    } while (iVar4 < param_2);
  }
  return 0;
}

