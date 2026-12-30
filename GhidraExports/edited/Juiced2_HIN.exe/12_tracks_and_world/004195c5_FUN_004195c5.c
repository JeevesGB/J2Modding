// FUN_004195c5 at 004195c5

void __thiscall FUN_004195c5(void *this,void *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_5c;
  int local_58;
  char local_51;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00570730(this,local_50,"Scenes\\SceneIntro%s.txt");
  iVar2 = DAT_007a08e8;
  local_58 = 0;
  *(void **)((int)param_1 + 4) = this;
  (**(code **)**(undefined4 **)(iVar2 + 0x28))(&local_5c,local_50,0);
  piVar1 = (int *)FUN_0042a213();
  local_51 = *piVar1 == 0;
  if (local_5c != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  if (local_51 == '\0') {
    iVar2 = FUN_00637a30(&local_58,param_1,(int *)&local_5c);
    if (iVar2 == 0) {
      FUN_004320d2();
    }
    iVar2 = (**(code **)*local_5c)(0);
    if (iVar2 == 0) {
      FUN_004320d2();
    }
    FUN_0056f0d0();
  }
  else {
    FUN_004320d2();
  }
  if (local_58 != 0) {
    FUN_0056f0d0();
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

