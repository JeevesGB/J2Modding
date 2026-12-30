// FUN_004efd34 at 004efd34

void __fastcall FUN_004efd34(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  int iVar3;
  undefined1 auStack_9c [4];
  void *local_98;
  int local_94;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_9c;
  local_94 = FUN_0056a1a0("menu",0);
  iVar1 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar1);
  FUN_0051a14a(0);
  iVar1 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  iVar3 = local_94;
  *(int *)(param_1 + 0xc) = iVar1;
  FUN_00554130(local_94);
  FUN_00554d50(iVar3,"GADGETICONS_STOCK","GADGETICONS_STOCK",0,0,(char *)0x0,0,-1);
  iVar1 = *(int *)(DAT_007a08e8 + 0x84);
  local_98 = (void *)0x0;
  if (0 < *(int *)(iVar1 + 0x4260)) {
    do {
      iVar1 = FUN_004683e0(local_98,iVar1);
      if ((*(int *)(param_1 + 0x20) == *(int *)(iVar1 + 8)) &&
         ((FUN_00570730(extraout_ECX,local_90,"%s"), *(int *)(iVar1 + 0x14) == 0 ||
          ((*(uint *)**(undefined4 **)(*(int *)(param_1 + 0xc) + 0x2a8) & 0x38000000) == 0x8000000))
         )) {
        FUN_00554d50(local_94,local_90,local_90,0,(float)(int)local_98 + 1.0,*(char **)(iVar1 + 4),0
                     ,-1);
      }
      local_98 = (void *)((int)local_98 + 1);
      iVar1 = *(int *)(DAT_007a08e8 + 0x84);
      iVar3 = local_94;
    } while ((int)local_98 < *(int *)(iVar1 + 0x4260));
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar1 = (int)*(short *)(*(int *)(*(int *)(param_1 + 0xc) + 0x2a8) + 0x2570);
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 0xc) + 0x2a8);
    iVar1 = (int)*(short *)(*piVar2 + 0x2570);
    *(int *)(param_1 + 0x10) = iVar1;
    *(int *)(param_1 + 0x14) = iVar1;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*piVar2 + 0xc0);
  }
  FUN_00555720((float)iVar1);
  *(undefined4 *)(param_1 + 0x24) = 0;
  if ((uint)(*(int *)(iVar3 + 0x194) - *(int *)(iVar3 + 400) >> 2) < 5) {
    Sleep(0x32);
  }
  __security_check_cookie(local_c ^ (uint)auStack_9c);
  return;
}

