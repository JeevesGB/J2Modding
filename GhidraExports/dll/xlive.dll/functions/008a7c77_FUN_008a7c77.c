// FUN_008a7c77 at 008a7c77

void __thiscall FUN_008a7c77(int param_1,void *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int local_18 [5];
  
  local_18[4] = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 != (void *)0x0) {
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0;
    memcpy_s((void *)(param_1 + 8),0x278,param_2,0x278);
    bVar4 = true;
    iVar1 = 4;
    piVar2 = (int *)((int)param_2 + 0x44);
    piVar3 = local_18;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *piVar2 == *piVar3;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (bVar4);
    *(uint *)(param_1 + 0x294) = (uint)!bVar4;
  }
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x284) = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  *(undefined4 *)(param_1 + 0x298) = 0x80070057;
  *(uint *)(param_1 + 0x290) = (uint)(*(int *)(param_1 + 0x34) == 2);
  FUN_008a7c12();
  FUN_0045228a();
  return;
}

