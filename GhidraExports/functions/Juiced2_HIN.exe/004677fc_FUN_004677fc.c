// FUN_004677fc at 004677fc

void __fastcall FUN_004677fc(void *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  int local_34;
  void *local_30;
  undefined1 *local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_30 = param_1;
  if (DAT_007a0ad4 != 0) {
    for (piVar4 = *(int **)((int)param_1 + 8); piVar4 != *(int **)((int)param_1 + 0xc);
        piVar4 = piVar4 + 1) {
      iVar2 = *piVar4;
      if ((*(int *)(*(int *)(*(int *)(iVar2 + 0x274) + 0x10) + 4) == 1) &&
         ((*(uint *)**(undefined4 **)(iVar2 + 0x2a8) & 0x2000000) != 0)) {
        local_2c = FUN_00462dfa();
        pcVar3 = FUN_00462dfa();
        pcVar5 = local_28;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          *pcVar5 = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        FUN_0046757f(iVar2,local_28);
        FUN_004676a9(param_1,local_28);
      }
    }
    for (piVar4 = *(int **)((int)param_1 + 8); piVar4 != *(int **)((int)param_1 + 0xc);
        piVar4 = piVar4 + 1) {
      iVar2 = *piVar4;
      if ((*(int *)(*(int *)(*(int *)(iVar2 + 0x274) + 0x10) + 4) != 1) &&
         ((*(uint *)**(undefined4 **)(iVar2 + 0x2a8) & 0x2000000) != 0)) {
        local_2c = FUN_00462dfa();
        pcVar3 = FUN_00462dfa();
        pcVar5 = local_28;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          *pcVar5 = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        FUN_0046757f(iVar2,local_28);
        FUN_004676a9(param_1,local_28);
      }
    }
    pcVar5 = *(char **)((int)param_1 + 0x40);
    if (pcVar5 != *(char **)((int)param_1 + 0x44)) {
      do {
        local_2c = (undefined1 *)0x0;
        FUN_00639400(*(int **)(DAT_007a08e8 + 0x40),&local_34,pcVar5 + 0x24,0,1,3);
        FUN_0044acb6();
        FUN_0040c332(&local_34);
        if ((*(int *)(DAT_007a08e8 + 0x78) != 0) &&
           (piVar4 = FUN_00532f60(pcVar5), piVar4 == (int *)0x0)) {
          piVar4 = FUN_0052e1d0(*(undefined4 *)(DAT_007a08e8 + 0x78),&local_2c);
          *(int **)(pcVar5 + 0x68) = piVar4;
          if (piVar4 == (int *)0x0) {
            FUN_004320d2();
          }
        }
        FUN_0040c332((int *)&local_2c);
        pcVar5 = pcVar5 + 0x6c;
        param_1 = local_30;
      } while (pcVar5 != *(char **)((int)local_30 + 0x44));
    }
    FUN_00467998((int)param_1);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

