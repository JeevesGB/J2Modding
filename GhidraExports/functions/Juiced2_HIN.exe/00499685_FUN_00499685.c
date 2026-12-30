// FUN_00499685 at 00499685

void FUN_00499685(void)

{
  int in_EAX;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CAiSampleEvolver::Stretch::vftable;
  *(undefined1 *)(unaff_ESI + 1) = *(undefined1 *)(in_EAX + 4);
  *(undefined1 *)((int)unaff_ESI + 5) = *(undefined1 *)(in_EAX + 5);
  *(undefined1 *)((int)unaff_ESI + 6) = *(undefined1 *)(in_EAX + 6);
  unaff_ESI[2] = *(undefined4 *)(in_EAX + 8);
  FUN_00499c15((int *)(in_EAX + 0xc));
  return;
}

