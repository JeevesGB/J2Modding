// FUN_0064ced0 at 0064ced0

void __thiscall FUN_0064ced0(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)((int)this + 0x4c);
  FUN_00691c10(param_1);
  *(undefined4 *)((int)this + 0x90) = 0;
  FUN_00654450();
  if (((*(int *)((int)this + 0x50) - *piVar2 & 0xfffffffcU) != 0) &&
     (*(int *)((int)this + 0x104) != 0)) {
    if (*(int *)((int)this + 0x50) - *piVar2 >> 2 == 0) {
      piVar1 = &DAT_007b5b74;
    }
    else {
      piVar1 = (int *)*piVar2;
    }
    if (*(int *)((int)this + 0x50) - *piVar2 >> 2 == 0) {
      piVar2 = &DAT_007b5b74;
    }
    else {
      piVar2 = (int *)*piVar2;
    }
    *(float *)((int)this + 0xf8) =
         ((DAT_007688d8 - 0.5) * *(float *)(*piVar2 + 0xa4) + *(float *)(*piVar1 + 0x94)) * 0.01;
  }
  return;
}

