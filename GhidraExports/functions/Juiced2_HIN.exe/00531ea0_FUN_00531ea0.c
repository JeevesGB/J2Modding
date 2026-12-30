// FUN_00531ea0 at 00531ea0

void __thiscall FUN_00531ea0(void *this,void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  void *pvVar4;
  
  while( true ) {
    iVar3 = (int)this * 2;
    pvVar4 = (void *)(iVar3 + 2);
    if ((int)param_1 <= (int)pvVar4) break;
    iVar1 = *(int *)(in_EAX + -4 + (int)pvVar4 * 4);
    iVar2 = *(int *)(in_EAX + (int)pvVar4 * 4);
    if (*(float *)(iVar1 + 300) * *(float *)(iVar1 + 0x128) <
        *(float *)(iVar2 + 300) * *(float *)(iVar2 + 0x128)) {
      pvVar4 = (void *)(iVar3 + 1);
    }
    *(undefined4 *)(in_EAX + (int)this * 4) = *(undefined4 *)(in_EAX + (int)pvVar4 * 4);
    this = pvVar4;
  }
  if (pvVar4 == param_1) {
    *(undefined4 *)(in_EAX + (int)this * 4) = *(undefined4 *)(in_EAX + -4 + (int)pvVar4 * 4);
    this = (void *)(iVar3 + 1);
  }
  FUN_00531f30(this,param_2);
  return;
}

