// FUN_00584a90 at 00584a90

void FUN_00584a90(void)

{
  uint uVar1;
  uint *puVar2;
  DWORD DVar3;
  void *unaff_EDI;
  undefined1 *puVar4;
  int iVar5;
  undefined1 local_8c [2];
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_6c [26];
  
  iVar5 = *(int *)((int)unaff_EDI + 0x470);
  if ((iVar5 != 5) && (iVar5 != 0)) {
    if (iVar5 == 4) {
      local_88 = *(undefined2 *)((int)unaff_EDI + 0x10);
      local_8a = 0;
      local_80 = 7;
      local_86 = 0xffff;
      local_84 = 0xffff;
      if (*(int *)((int)unaff_EDI + 0x34) == 0) {
        FUN_00585c10((int)unaff_EDI,(int)local_8c,0x10,1);
        local_78 = 0;
        local_7c = 0;
        local_74 = 0;
        FUN_00581fe0((int)unaff_EDI,*(ushort *)((int)unaff_EDI + 0x38),
                     (undefined4 *)((int)unaff_EDI + 0x694),&local_7c,0);
        FUN_00586d90();
      }
      else {
        FUN_00585dc0((int)unaff_EDI,0x10,1);
        iVar5 = 1;
        puVar4 = local_8c;
        puVar2 = FUN_00584e60(unaff_EDI,local_6c);
        FUN_00585d60(unaff_EDI,puVar2,(int)puVar4,iVar5);
        if (*(int *)((int)unaff_EDI + 0x1e8) != 0) {
          FUN_00591ff0((int)unaff_EDI + 0x1ec);
        }
      }
      DVar3 = GetTickCount();
      *(DWORD *)((int)unaff_EDI + 0x998) = DVar3;
      puVar2 = (uint *)((int)unaff_EDI + 0x998);
      uVar1 = *puVar2;
      *puVar2 = *puVar2 + *(uint *)((int)unaff_EDI + 0x990);
      *(undefined4 *)((int)unaff_EDI + 0x99c) = 0;
      *(int *)((int)unaff_EDI + 0x99c) =
           *(int *)((int)unaff_EDI + 0x99c) + *(int *)((int)unaff_EDI + 0x994) +
           (uint)CARRY4(uVar1,*(uint *)((int)unaff_EDI + 0x990));
    }
    *(undefined4 *)((int)unaff_EDI + 0x988) = 0;
    *(undefined4 *)((int)unaff_EDI + 0x470) = 5;
  }
  return;
}

