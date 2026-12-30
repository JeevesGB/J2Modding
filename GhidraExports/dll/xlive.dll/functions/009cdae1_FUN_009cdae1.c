// FUN_009cdae1 at 009cdae1

int FUN_009cdae1(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_8;
  
  iVar1 = FUN_00543191(0x34);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_009cd569();
  }
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    local_8 = 0;
    iVar1 = FUN_00976b5a(param_1,&local_8);
    if (-1 < iVar1) {
      if (local_8 == 1) {
        iVar1 = FUN_009cda35(param_1,0);
        if (-1 < iVar1) {
          iVar1 = FUN_009cb0f1(puVar2[1],puVar2[2],puVar2[3],puVar2[4],puVar2);
          puVar2 = (undefined4 *)0x0;
        }
      }
      else {
        iVar1 = -0x7fffbffb;
      }
    }
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
  }
  return iVar1;
}

