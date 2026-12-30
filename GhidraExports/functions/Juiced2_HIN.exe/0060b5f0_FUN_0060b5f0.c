// FUN_0060b5f0 at 0060b5f0

void FUN_0060b5f0(void)

{
  int unaff_ESI;
  undefined4 uStack_30;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  
  uStack_30 = *(undefined4 *)(unaff_ESI + 0xc);
  uStack_30 = (**(code **)(**(int **)(unaff_ESI + 4) + 4))();
  puStack_28 = &stack0xffffffd4;
  puStack_1c = &uStack_30;
  uStack_18 = 1;
  uStack_24 = 0;
  puStack_20 = &stack0xffffffcc;
  FUN_0060b660(&puStack_28);
  return;
}

