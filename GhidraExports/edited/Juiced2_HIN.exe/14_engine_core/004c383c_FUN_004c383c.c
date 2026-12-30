// FUN_004c383c at 004c383c

void __thiscall FUN_004c383c(void *this,undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_1;
  FUN_004c38dd((undefined4 *)param_1[99],param_1 + 100);
  FUN_0056f300(0x25e8,0,0);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  _memcpy(*(void **)((int)this + 4),(void *)puVar2[99],0x25e8);
  FUN_0056f480((size_t)this,&param_1,1);
  puVar3 = param_1;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  if ((uint)param_1[2] < 0x25e9) {
    param_1[3] = param_1[3] + 1;
    _memcpy((void *)puVar2[99],(void *)param_1[1],param_1[2]);
    piVar1 = puVar3 + 3;
    *piVar1 = *piVar1 + -1;
    FUN_004c2682(3,*puVar2,puVar3[2],1);
  }
  FUN_0040c392();
  FUN_0040c392();
  return;
}

