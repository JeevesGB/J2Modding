// FUN_00445e1e at 00445e1e

void FUN_00445e1e(undefined4 param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 unaff_retaddr;
  uint uStack_10;
  
  uVar1 = rdtsc();
  iVar4 = (*DAT_00cc7522)();
  pcVar3 = DAT_00cc766a;
  pcVar2 = DAT_00cc74a2;
  if (DAT_009d95cc != 1) {
    uVar5 = (*DAT_00cc766a)(0,0,s_pipe_init_mutex_00c5d490);
    do {
      iVar6 = (*pcVar2)(uVar5,0xffffffff);
    } while (iVar6 != 0);
    if (DAT_009d95cc != 1) {
      func_0x00445001();
    }
    (*DAT_00cc766e)(uVar5);
  }
  if (DAT_00ad522c != -1) {
    if (DAT_009dbce4 == 0) {
      DAT_009dbce4 = (*pcVar3)(0,0,s_pipe_entries_mutex_00c5d47c);
    }
    iVar6 = (*pcVar2)(DAT_009dbce4,0xffffffff);
    if (iVar6 == 0) {
      _memset(&DAT_009d95e0 + DAT_009dbce0 * 0x18,0,0x18);
      iVar6 = DAT_009dbce0 * 0x18;
      uVar5 = thunk_FUN_004e253b();
      *(undefined4 *)(&DAT_009d95e0 + iVar6) = uVar5;
      *(undefined4 *)(&DAT_009d95e4 + iVar6) = unaff_retaddr;
      *(undefined4 *)(&DAT_009d95e8 + iVar6) = param_1;
      *(int *)(&DAT_009d95ec + iVar6) = (int)((ulonglong)uVar1 >> 0x20);
      puVar7 = (uint *)FUN_00445d8d(&stack0xffffffec);
      iVar6 = (iVar4 - puVar7[1]) - (uint)(uStack_10 < *puVar7);
      iVar4 = DAT_009dbce0 * 0x18;
      *(uint *)(&DAT_009d95f0 + iVar4) = uStack_10 - *puVar7;
      *(int *)(&DAT_009d95f4 + iVar4) = iVar6;
      if ((iVar6 < 1) && (iVar6 < 0)) {
        *(int *)(&DAT_009d95f0 + iVar4) = -1;
        *(undefined4 *)(&DAT_009d95f4 + iVar4) = 0xffffffff;
      }
      DAT_009dbce0 = DAT_009dbce0 + 1;
      if (DAT_009dbce0 == 0x1a0) {
        iVar4 = (*DAT_00cc742a)(DAT_00ad522c,&DAT_009d95e0,0x2700,&stack0xffffffe8,0);
        DAT_009dbce0 = 0;
        if (iVar4 == 0) {
          DAT_009d95cc = 0;
        }
      }
      (*DAT_00cc766e)(DAT_009dbce4);
    }
  }
  return;
}

