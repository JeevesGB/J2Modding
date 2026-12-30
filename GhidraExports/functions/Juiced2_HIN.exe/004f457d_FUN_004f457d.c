// FUN_004f457d at 004f457d

void __thiscall FUN_004f457d(void *this,undefined4 param_1)

{
  int iVar1;
  int extraout_ECX;
  char *pcVar2;
  undefined *puVar3;
  int local_64;
  undefined4 local_60;
  undefined4 *local_5c;
  int local_58;
  int local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_60 = param_1;
  local_54 = 0;
  if (*(int **)this == (int *)0x0) {
    FUN_00639400(*(int **)(DAT_007a08e8 + 8),(int *)&local_5c,"thumbnails",0,2,3);
    iVar1 = extraout_ECX;
    if ((*(int *)(DAT_007a08e8 + 0x3c4) == 3) &&
       (iVar1 = DAT_007992b8,
       this != *(void **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8))) {
      FUN_00570730(DAT_007992b8,local_50,"PortraitDriver X");
    }
    else {
      FUN_00570730(iVar1,local_50,"Portrait%s");
    }
    if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
      puVar3 = &DAT_00727650;
      iVar1 = __stricmp(*(char **)((int)this + 0x10),"Stig");
      if (iVar1 == 0) {
        FUN_00570730(puVar3,local_50,"PortraitDriver X");
      }
    }
    FUN_005700f0(local_50,".dx9thm");
    (**(code **)*local_5c)(&local_58,local_50,0);
    if (local_58 != 0) {
      FUN_004bfd97();
      FUN_004c02d1(&local_64);
      FUN_0040c639();
      FUN_0040c61c(&local_64);
      if (local_54 != 0) {
        FUN_0047eeff();
        if (local_58 != 0) {
          FUN_0056f0d0();
          local_58 = 0;
        }
        FUN_0040c332((int *)&local_5c);
        goto LAB_004f4731;
      }
    }
    pcVar2 = "Driver_Misc";
    FUN_00408cd6();
    FUN_00552390(pcVar2);
    if (local_58 != 0) {
      FUN_0056f0d0();
      local_58 = 0;
    }
    FUN_0040c332((int *)&local_5c);
    FUN_0040c61c(&local_54);
  }
  else {
    (**(code **)(**(int **)this + 0x28))(0);
    iVar1 = *(int *)this;
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    local_64 = iVar1;
    FUN_004bfd97();
    FUN_004c02d1((int *)&local_5c);
    FUN_0040c639();
    FUN_0040c61c((int *)&local_5c);
    if (iVar1 != 0) {
      FUN_0056f0d0();
    }
    FUN_0047eeff();
LAB_004f4731:
    FUN_0040c61c(&local_54);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

