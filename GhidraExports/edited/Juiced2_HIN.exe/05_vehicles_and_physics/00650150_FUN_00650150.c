// FUN_00650150 at 00650150

int __thiscall FUN_00650150(void *this,int param_1)

{
  int *this_00;
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int in_EAX;
  void *pvVar4;
  
  iVar3 = param_1;
  this_00 = (int *)(*(int *)(in_EAX + 0x1004) + 0x168);
  FUN_00524444(this_00,&param_1);
  pvVar1 = (void *)*this_00;
  if (this != pvVar1) {
    pvVar4 = *(void **)((int)this + 0xc);
    if (pvVar4 == (void *)0x0) {
      pvVar4 = *(void **)((int)this + 4);
      if (this == *(void **)((int)pvVar4 + 0xc)) {
        do {
          this = pvVar4;
          pvVar4 = *(void **)((int)this + 4);
        } while (this == *(void **)((int)pvVar4 + 0xc));
      }
      if (*(void **)((int)this + 0xc) != pvVar4) {
        this = pvVar4;
      }
    }
    else {
      for (pvVar2 = *(void **)((int)pvVar4 + 8); this = pvVar4, pvVar2 != (void *)0x0;
          pvVar2 = *(void **)((int)pvVar2 + 8)) {
        pvVar4 = pvVar2;
      }
    }
    if (this != pvVar1) {
      return *(int *)((int)this + 0x10);
    }
  }
  return iVar3;
}

