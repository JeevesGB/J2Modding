// FUN_004f0971 at 004f0971

undefined4 FUN_004f0971(int param_1)

{
  int unaff_ESI;
  
  if (param_1 == 0) {
    FUN_0056a230("SLIDER",0);
    *(undefined4 *)(*(int *)(unaff_ESI + 0x20) + 0x160) = 0;
    FUN_0056a3d0("COLOUR",0);
  }
  else {
    FUN_0056a3d0("SLIDER",0);
    *(undefined4 *)(*(int *)(unaff_ESI + 0x20) + 0x160) = 1;
    FUN_0056a230("COLOUR",0);
  }
  return 1;
}

