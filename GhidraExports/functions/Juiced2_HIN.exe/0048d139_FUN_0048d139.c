// FUN_0048d139 at 0048d139

void __thiscall FUN_0048d139(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_EAX;
  int *piVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  
  puVar1 = *(undefined4 **)(in_EAX + 0x270);
  if (puVar1 != (undefined4 *)0x0) {
    this = (void *)param_1[0x16];
    *(undefined4 *)((int)this + puVar1[2] * 4) = 0;
  }
  piVar3 = (int *)*param_1;
  while (piVar3 != (int *)param_1[1]) {
    if ((undefined4 *)*piVar3 == puVar1) {
      piVar3 = (int *)FUN_004c09d0((int)param_1);
      this = extraout_ECX;
    }
    else {
      piVar3 = piVar3 + 1;
    }
  }
  piVar3 = (int *)param_1[0x12];
  while (piVar3 != (int *)param_1[0x13]) {
    puVar2 = (undefined4 *)*piVar3;
    if (puVar2 == puVar1) {
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      piVar3 = (int *)FUN_004c09d0((int)(param_1 + 0x12));
      this = extraout_ECX_00;
    }
    else {
      FUN_0048bd17();
      piVar3 = piVar3 + 1;
      this = extraout_ECX_01;
    }
  }
  FUN_0048d5b3(this,param_1);
  return;
}

