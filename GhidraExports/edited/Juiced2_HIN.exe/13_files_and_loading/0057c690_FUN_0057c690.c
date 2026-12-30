// FUN_0057c690 at 0057c690

undefined * FUN_0057c690(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int local_10c;
  int local_108;
  CHAR local_104;
  undefined1 local_103 [259];
  
  local_104 = '\0';
  _memset(local_103,0,0x103);
  SHGetSpecialFolderPathA((HWND)0x0,&local_104,param_1,1);
  FUN_00575c80(&local_108);
  puVar2 = (undefined4 *)FUN_0057c8d0();
  FUN_00570730(*puVar2,&DAT_007d4830,"%s\\THQ\\%s");
  if (local_10c != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_10c + 4) + 4) + 4 + local_10c);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_108 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_108 + 4) + 4) + 4 + local_108);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return &DAT_007d4830;
}

