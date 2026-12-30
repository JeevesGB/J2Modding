// FUN_00844262 at 00844262

void __thiscall FUN_00844262(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  u_long uVar3;
  int iVar4;
  undefined4 uVar5;
  u_long unaff_ESI;
  u_long uVar6;
  undefined **local_44;
  int iStack_40;
  undefined1 uStack_3c;
  void *pvStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d228a;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_44;
  ExceptionList = &local_c;
  local_44 = (undefined **)0x0;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x4188) + 4))
                    (&local_44,4,0,DAT_00a647e0 ^ (uint)&stack0xffffffac);
  if ((iVar2 < 0) || (uVar3 = ntohl(unaff_ESI), 0x2000 < uVar3)) goto LAB_00844448;
  FUN_00842b96(param_2,uVar3);
  if ((int)uVar3 < 1) {
    uVar5 = FUN_00842d0a();
    *(undefined4 *)(param_1 + 0xc + *(int *)(param_1 + 0x184) * 0x18) = uVar5;
    goto LAB_00844448;
  }
  iVar2 = *(int *)(param_2 + 0x1c);
  if ((*(byte *)(param_2 + 0x20) & 2) == 0) {
    if (*(int *)(param_2 + 0xc) == 0x7fffffff) {
      uVar6 = *(uint *)(param_2 + 0x14) / *(uint *)(iVar2 + 0x14);
    }
    else {
      uVar6 = FUN_00842bcb(param_2);
    }
LAB_008443cb:
    if (param_3 != (undefined4 *)0x0) {
      if ((int)uVar3 <= (int)uVar6) {
        FUN_0084367c(iVar2,param_3,uVar3);
      }
      goto LAB_00844448;
    }
  }
  else if (param_3 != (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x418c) == 0) {
      uVar6 = 0;
      *param_3 = 0;
      param_3 = (undefined4 *)0x0;
    }
    else {
      local_44 = Ref<class_Buffer,class_Buffer>::vftable;
      iStack_40 = 0;
      uStack_3c = 0;
      local_10 = 0;
      iVar4 = FUN_0085b6aa(*(int *)(iVar2 + 0x14) * uVar3,&local_44);
      if (iVar4 < 0) {
        local_10 = 0xffffffff;
        FUN_008429d9();
        goto LAB_00844448;
      }
      FUN_00843ff3(&local_44);
      puVar1 = *(undefined4 **)(iStack_40 + 0xc);
      local_10 = 0xffffffff;
      FUN_008429d9();
      *param_3 = puVar1;
      param_3 = puVar1;
      uVar6 = uVar3;
    }
    goto LAB_008443cb;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x4188) + 0xc))
                    (*(int *)(iVar2 + 0x14) * uVar3,1,&stack0xffffffb8);
  if (-1 < iVar2) {
    uVar5 = FUN_00842d0a();
    *(undefined4 *)(param_1 + 0xc + *(int *)(param_1 + 0x184) * 0x18) = uVar5;
  }
LAB_00844448:
  ExceptionList = pvStack_18;
  FUN_0045228a();
  return;
}

