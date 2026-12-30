// FUN_00580c60 at 00580c60

void FUN_00580c60(void)

{
  int iVar1;
  uint *puVar2;
  void *unaff_ESI;
  undefined1 *puVar3;
  undefined1 local_78 [2];
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined4 local_6c;
  undefined2 local_68;
  undefined4 local_64 [25];
  
  iVar1 = FUN_0057bb80((uint *)((int)unaff_ESI + 0x568));
  if (iVar1 != 0) {
    local_74 = *(undefined2 *)((int)unaff_ESI + 0x10);
    local_68 = *(undefined2 *)((int)unaff_ESI + 0x38);
    local_76 = 0;
    local_72 = 0xffff;
    local_70 = 0xffff;
    local_6c = 0xc;
    iVar1 = 0;
    if (*(int *)((int)unaff_ESI + 0x34) != 0) {
      puVar3 = local_78;
      puVar2 = FUN_00584e60(unaff_ESI,local_64);
      FUN_00585d60(unaff_ESI,puVar2,(int)puVar3,iVar1);
      FUN_00585dc0((int)unaff_ESI,0x14,0);
      return;
    }
    FUN_00585b30((int)unaff_ESI,(int)local_78,0x14,0);
    FUN_00585dc0((int)unaff_ESI,0x14,0);
  }
  return;
}

