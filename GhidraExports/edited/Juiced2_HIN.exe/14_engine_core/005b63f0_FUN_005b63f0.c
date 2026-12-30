// FUN_005b63f0 at 005b63f0

void __fastcall FUN_005b63f0(int param_1)

{
  uint *lpAddend;
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  LONG LVar5;
  undefined1 local_10 [4];
  int local_c;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    DebugBreak();
  }
  uVar3 = *(int *)(param_1 + 0x104) - *(int *)(param_1 + 0x100);
  while ((uVar3 & 0xfffffff8) != 0) {
    iVar4 = FUN_005b7c00(0);
    local_c = *(int *)(iVar4 + 4);
    if (local_c != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(local_c + 4) + 4) + 8 + local_c));
    }
    FUN_005b6640(param_1,(int)local_10,1,0);
    if (local_c != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(local_c + 4) + 4) + 4 + local_c);
      lpAddend = (uint *)(piVar1 + 1);
      uVar3 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar3 = *lpAddend;
          pcVar2 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar2)(~(uVar3 >> 0x1f) & 1);
        }
      }
      local_c = 0;
    }
    uVar3 = *(int *)(param_1 + 0x104) - *(int *)(param_1 + 0x100);
  }
  return;
}

