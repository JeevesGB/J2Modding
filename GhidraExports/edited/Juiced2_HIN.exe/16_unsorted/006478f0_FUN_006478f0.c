// FUN_006478f0 at 006478f0

void FUN_006478f0(void *param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  void *this;
  void *pvVar4;
  int in_stack_0000009c;
  int in_stack_000000ac;
  
  this = param_1;
  while( true ) {
    iVar2 = (int)this * 2;
    pvVar4 = (void *)(iVar2 + 2);
    if ((int)param_2 <= (int)pvVar4) break;
    uVar1 = *(uint *)((int)pvVar4 * 0xb0 + 0x14 + in_EAX);
    iVar3 = (int)pvVar4 * 0xb0 + in_EAX;
    if ((*(uint *)(iVar3 + -0x9c) <= uVar1) &&
       ((uVar1 != *(uint *)(iVar3 + -0x9c) || (*(uint *)(iVar3 + -0xa0) < *(uint *)(iVar3 + 0x10))))
       ) {
      pvVar4 = (void *)(iVar2 + 1);
    }
    FUN_00646fe0((undefined4 *)((int)this * 0xb0 + in_EAX),
                 (undefined4 *)((int)pvVar4 * 0xb0 + in_EAX));
    this = pvVar4;
  }
  if (pvVar4 == param_2) {
    FUN_00646fe0((undefined4 *)((int)this * 0xb0 + in_EAX),
                 (undefined4 *)((int)pvVar4 * 0xb0 + -0xb0 + in_EAX));
    this = (void *)(iVar2 + 1);
  }
  FUN_00644840();
  FUN_00647ae0(this,(int)param_1);
  if (in_stack_000000ac != 0) {
    FUN_0056e3b0(in_stack_000000ac);
  }
  if (in_stack_0000009c != 0) {
    FUN_0056e3b0(in_stack_0000009c);
  }
  return;
}

