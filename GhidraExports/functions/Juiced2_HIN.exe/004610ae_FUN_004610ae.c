// FUN_004610ae at 004610ae

void FUN_004610ae(int *param_1)

{
  ushort uVar1;
  char *pcVar2;
  uint *puVar3;
  void *pvVar4;
  int local_14;
  int local_10;
  void *local_c;
  
  puVar3 = (uint *)(param_1 + 4);
  local_10 = 0x32;
  do {
    uVar1 = *(ushort *)((int)(puVar3 + -1) + (uint)(*puVar3 < puVar3[1]) * 2);
    if (uVar1 == 0xffff) {
      FUN_00461042(puVar3 + -1);
    }
    else {
      pcVar2 = *(char **)(*(int *)((uint)uVar1 * 0xc + *(int *)param_1[2]) +
                         (uint)*(ushort *)((int)puVar3 + (uint)(puVar3[3] < puVar3[4]) * 2 + 8) * 8)
      ;
      if (pcVar2 != (char *)0x0) {
        pvVar4 = *(void **)(DAT_007a08e8 + 0x14);
        local_c = pvVar4;
        FUN_0040c3a8();
        FUN_0061a840(local_c,&local_14,pcVar2,(int)pvVar4);
        if (local_14 != 0) {
          FUN_0047eeff();
          FUN_00461042(puVar3 + -1);
        }
        FUN_0040c61c(&local_14);
      }
    }
    puVar3 = puVar3 + 0x21;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  (**(code **)(*param_1 + 0x14))(1,1);
  FUN_0046162d();
  return;
}

