// FUN_00659d50 at 00659d50

void FUN_00659d50(int *param_1)

{
  int *this;
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  int local_4;
  
  this = param_1;
  if (param_1 != *(int **)(unaff_ESI + 0x1000)) {
    if (*(int *)(unaff_ESI + 0x10) == 0) {
      *(int **)(unaff_ESI + 0x1000) = param_1;
    }
    else {
      piVar1 = FUN_005723d0(&local_4);
      piVar1 = (int *)*piVar1;
      if ((piVar1 == (int *)0x0) || (iVar2 = FUN_0056f040((int)piVar1), iVar2 == 0)) {
        piVar1 = (int *)0x0;
      }
      param_1 = piVar1;
      FUN_00666aa0(this,*(int *)(unaff_ESI + 0x10),(int *)&param_1);
      if ((piVar1 != (int *)0x0) &&
         (uVar3 = InterlockedDecrement(piVar1 + 1), (uVar3 & 0x3fff) == 0)) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      if (local_4 != 0) {
        FUN_0056f130();
      }
    }
    if (*(code **)(unaff_ESI + 0xd4c) != (code *)0x0) {
      (**(code **)(unaff_ESI + 0xd4c))(this,*(undefined4 *)(unaff_ESI + 0xd50));
    }
    return;
  }
  return;
}

