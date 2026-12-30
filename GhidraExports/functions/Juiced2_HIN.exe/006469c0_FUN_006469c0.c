// FUN_006469c0 at 006469c0

undefined4 * FUN_006469c0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  uint in_stack_00000020;
  uint in_stack_00000024;
  int in_stack_0000009c;
  int in_stack_000000ac;
  int *piStack_b8;
  int *local_b4;
  undefined4 local_b0 [35];
  int local_24;
  int local_14;
  
  do {
    for (; (in_stack_00000024 <= (uint)param_1[5] &&
           ((param_1[5] != in_stack_00000024 || (in_stack_00000020 < (uint)param_1[4]))));
        param_1 = param_1 + 0x2c) {
    }
    do {
      puVar2 = param_2;
      param_2 = puVar2 + -0x2c;
      if (in_stack_00000024 < (uint)puVar2[-0x27]) break;
    } while ((in_stack_00000024 != puVar2[-0x27]) || ((uint)puVar2[-0x28] < in_stack_00000020));
    if (param_2 <= param_1) {
      if (in_stack_000000ac != 0) {
        FUN_0056e3b0(in_stack_000000ac);
      }
      if (in_stack_0000009c != 0) {
        FUN_0056e3b0(in_stack_0000009c);
      }
      return param_1;
    }
    FUN_00644840();
    FUN_00646fe0(param_1,param_2);
    FUN_00646fe0(param_2,local_b0);
    iVar1 = local_14;
    if (local_14 != 0) {
      bVar3 = DAT_007a0b9c != 0;
      if (bVar3) {
        EnterCriticalSection(DAT_007abfa0);
      }
      bVar4 = DAT_007a0b9c != 0;
      if (bVar4) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar2 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar2,(int *)&local_b4,iVar1);
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_b4 + 0x30))(iVar1);
      local_b4 = (int *)0x0;
      FUN_00574ba0();
      if (bVar3) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    iVar1 = local_24;
    if (local_24 != 0) {
      bVar3 = DAT_007a0b9c != 0;
      if (bVar3) {
        EnterCriticalSection(DAT_007abfa0);
      }
      bVar4 = DAT_007a0b9c != 0;
      if (bVar4) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar2 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar2,(int *)&piStack_b8,iVar1);
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_b8 + 0x30))(iVar1);
      piStack_b8 = (int *)0x0;
      FUN_00574ba0();
      if (bVar3) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    param_1 = param_1 + 0x2c;
  } while( true );
}

