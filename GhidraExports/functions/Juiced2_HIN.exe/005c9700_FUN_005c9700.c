// FUN_005c9700 at 005c9700

void __thiscall FUN_005c9700(void *this,char *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  void *local_c [2];
  
  if (param_1 != (char *)0x0) {
    pcVar4 = param_1;
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    if (pcVar4 != param_1 + 1) {
      iVar3 = *(int *)(*(int *)((int)this + 8) + 0x10);
      local_c[0] = this;
      puVar5 = FUN_0061b510();
      FUN_0061aec0(iVar3,(int *)local_c,param_1,puVar5);
      FUN_005c58d0((int)this,(int *)local_c);
      if (local_c[0] != (void *)0x0) {
        piVar1 = (int *)(*(int *)(*(int *)((int)local_c[0] + 8) + 4) + 8 + (int)local_c[0]);
        uVar6 = InterlockedDecrement(piVar1 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
  }
  return;
}

