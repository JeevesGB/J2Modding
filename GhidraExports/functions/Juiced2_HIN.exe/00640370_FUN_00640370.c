// FUN_00640370 at 00640370

undefined4 __thiscall FUN_00640370(void *this,undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar5 = 0;
  piVar4 = (int *)((int)this + 8);
  do {
    if ((int *)*piVar4 == (int *)0x0) {
LAB_006403a4:
      bVar1 = false;
    }
    else {
      iVar2 = (**(code **)(*(int *)*piVar4 + 4))(param_1,&local_4);
      if (iVar2 == 0) goto LAB_006403a4;
      bVar1 = true;
    }
    if (bVar1) {
      uVar3 = (**(code **)(**(int **)((int)this + iVar5 * 4 + 8) + 0x20))(param_1);
      return uVar3;
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
    if (1 < iVar5) {
      return 0;
    }
  } while( true );
}

