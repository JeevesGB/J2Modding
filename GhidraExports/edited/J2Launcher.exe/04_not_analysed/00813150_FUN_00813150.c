// FUN_00813150 at 00813150

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_00813150(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  int *extraout_ECX;
  int unaff_EBP;
  bool bVar6;
  undefined1 auStack_1a9c [752];
  undefined4 uStack_17ac;
  int iStack_17a8;
  int iStack_17a4;
  char *pcStack_17a0;
  int *piStack_179c;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_006167c0();
  iVar4 = *(int *)(unaff_EBP + 0x10);
  extraout_ECX[6] = *(int *)(unaff_EBP + 0x14);
  piStack_179c = (int *)(unaff_EBP + 0x18);
  *(undefined1 **)(unaff_EBP + 0x10) = &stack0xffffe868;
  extraout_ECX[5] = iVar4;
  pcStack_17a0 = (char *)0x81319c;
  FUN_00616f50();
  piStack_179c = (int *)(unaff_EBP + -0x58);
  pcStack_17a0 = (char *)0x8131a8;
  FUN_00617200();
  FUN_0061e278();
  FUN_0080b0f0();
  pvVar3 = operator_new(4);
  *(void **)(unaff_EBP + 0x10) = pvVar3;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  if (pvVar3 == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0061dc2e();
  }
  extraout_ECX[0xbd] = iVar4;
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 4) = 0;
  bVar6 = PTR_PTR_00a3d3c4 == (undefined *)0x0;
  iVar4 = extraout_ECX[0xbd];
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(int *)(unaff_EBP + -0x10) = iVar4;
  if (bVar6) {
    pvVar3 = operator_new(0x4c);
    *(void **)(unaff_EBP + 8) = pvVar3;
    *(undefined1 *)(unaff_EBP + -4) = 3;
    if (pvVar3 == (void *)0x0) {
      PTR_PTR_00a3d3c4 = (undefined *)0x0;
    }
    else {
      PTR_PTR_00a3d3c4 = (undefined *)FUN_0082ba5b();
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
  }
  FUN_0080f090();
  FUN_0080f7d0();
  FUN_0080fbe0();
  uVar5 = FUN_0080f7d0();
  FUN_006167c0();
  FUN_006167c0();
  (**(code **)*extraout_ECX)();
  thunk_FUN_004e354f();
  piStack_179c = (int *)(uint)*(ushort *)(unaff_EBP + -0x1e);
  iStack_17a4 = unaff_EBP + -0x1764;
  pcStack_17a0 = s_7001A679559FEC7C923B3BD9CA80051F_00c9268c;
  iStack_17a8 = 0x8132b6;
  FUN_00489380();
  puVar1 = (undefined4 *)*extraout_ECX;
  *(undefined1 *)(unaff_EBP + -4) = 4;
  (*(code *)*puVar1)();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  if (*(int *)(unaff_EBP + -0x364) != 0) {
    _free(*(void **)(unaff_EBP + -0x364));
  }
  iStack_17a4 = extraout_ECX[4];
  piStack_179c = (int *)0x0;
  iStack_17a8 = unaff_EBP + -0x58;
  uStack_17ac = 0x8132f5;
  pcStack_17a0 = (char *)uVar5;
  FUN_00812440();
  *(undefined1 *)(unaff_EBP + -4) = 5;
  iVar4 = FUN_0082a00d();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0061e278();
  if ((iVar4 == 0) && (iVar4 = FUN_0082a00d(), 2 < iVar4)) {
    (**(code **)*extraout_ECX)();
    piStack_179c = extraout_ECX + 0x6cf;
    pcStack_17a0 = (char *)0x81334e;
    uVar2 = FUN_0082c207();
    *(undefined1 *)(unaff_EBP + 0xb) = uVar2;
    (**(code **)*extraout_ECX)();
    piStack_179c = (int *)0x813371;
    pvVar3 = operator_new(0x2208);
    *(undefined4 *)((int)pvVar3 + 4) = 0;
    piStack_179c = (int *)0x813380;
    FUN_0061dc2e();
    iVar4 = *(int *)(*(int *)extraout_ECX[0xbd] + 4);
    *(undefined1 *)(unaff_EBP + -4) = 6;
    *(undefined4 *)(unaff_EBP + 0x14) = 0;
    if (0 < iVar4) {
      do {
        piStack_179c = (int *)(unaff_EBP + -0x360);
        pcStack_17a0 = (char *)0x8133a9;
        FUN_0061dd92();
        *(undefined1 **)(unaff_EBP + 0xc) = auStack_1a9c;
        *(undefined1 *)(unaff_EBP + -4) = 7;
        FUN_0061dc39(unaff_EBP + -0x360);
        FUN_0061e21c();
        *(undefined1 *)(unaff_EBP + -4) = 6;
        FUN_00616a70();
        *(int *)(unaff_EBP + 0x14) = *(int *)(unaff_EBP + 0x14) + 1;
      } while (*(int *)(unaff_EBP + 0x14) < *(int *)(*(int *)extraout_ECX[0xbd] + 4));
    }
    *(void **)extraout_ECX[0xbd] = pvVar3;
    *(undefined1 *)(unaff_EBP + -4) = 1;
    func_0x00445000();
    *(undefined1 *)(unaff_EBP + 0xb) = *(undefined1 *)(unaff_EBP + 0xb);
  }
  else {
    (**(code **)(*extraout_ECX + 8))();
    FUN_0082c67e();
    FUN_0061dc23();
    *(undefined1 *)(unaff_EBP + 0xb) = 1;
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0061e278();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined1 *)(unaff_EBP + 0xb);
}

