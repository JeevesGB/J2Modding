// FUN_0056efd0 at 0056efd0

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __fastcall FUN_0056efd0(int *param_1)

{
  uint uVar1;
  int unaff_retaddr;
  
  (**(code **)(*param_1 + 0x10))();
  (**(code **)*param_1)(unaff_retaddr != 0);
  if ((&stack0x00000000 != &DAT_00000004) &&
     (uVar1 = InterlockedDecrement((LONG *)&stack0x00000000), (uVar1 & 0x3fff) == 0)) {
    if (0x4000 < (uVar1 & 0x7ffc000)) {
      (*(code *)param_1[3])();
    }
    FUN_0056f130();
  }
  return;
}

