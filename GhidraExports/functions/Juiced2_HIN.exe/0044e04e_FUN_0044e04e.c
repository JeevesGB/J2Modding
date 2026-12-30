// FUN_0044e04e at 0044e04e

void __thiscall FUN_0044e04e(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  void *extraout_ECX;
  void *pvVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int local_54;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004f6235(DAT_007992a4,0);
  iVar1 = *(int *)(*(int *)(*(int *)(iVar1 + 0x2c) + 0x270) + 0x17c);
  if (*(int *)((int)this + 0x20) == param_1) {
    local_54 = 0;
    piVar2 = (int *)((int)extraout_ECX + 0x18);
    iVar5 = 0x34;
    pvVar3 = extraout_ECX;
    do {
      if (local_54 < *(int *)((int)pvVar3 + 4)) {
        if (piVar2[-1] == 0) {
          if (*(int *)(*piVar2 + 4) != 1) {
            FUN_0047f22c(*(int *)(iVar5 + *(int *)((int)this + 0x24)) + 0x5c);
            if (*(int *)(*(int *)(piVar2[7] + 0x270) + 0x17c) < iVar1) {
              FUN_004457a3((void *)0x0,0xffffbaba);
              FUN_004457a3((void *)0x1,0xffffbaba);
              FUN_004457a3((void *)0x2,0xffffbaba);
              FUN_004457a3((void *)0x3,0xffffbaba);
              bVar6 = 3;
            }
            else {
              FUN_004457a3((void *)0x0,0xffbaffba);
              FUN_004457a3((void *)0x1,0xffbaffba);
              FUN_004457a3((void *)0x2,0xffbaffba);
              FUN_004457a3((void *)0x3,0xffbaffba);
              bVar6 = 1;
            }
            FUN_0044ae0c(bVar6);
            goto LAB_0044e247;
          }
          iVar4 = *(int *)(*(int *)((int)this + 0x24) + iVar5);
        }
        else {
          FUN_0043346a(0xffff3737);
          iVar4 = *(int *)(iVar5 + *(int *)((int)this + 0x24));
        }
        FUN_0047f22c(iVar4 + 0x5c);
      }
LAB_0044e247:
      local_54 = local_54 + 1;
      iVar5 = iVar5 + 4;
      piVar2 = piVar2 + 0x20;
      pvVar3 = DAT_007992a4;
    } while (iVar5 < 0x54);
    iVar5 = 1;
    iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
    FUN_00434e7d(local_28,*(float *)(DAT_007992b4 + 4) - *(float *)(*(int *)(iVar1 + 0x270) + 0x168)
                 ,iVar5);
    FUN_00564960();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

