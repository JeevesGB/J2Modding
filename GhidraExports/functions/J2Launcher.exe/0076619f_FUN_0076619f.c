// FUN_0076619f at 0076619f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

uint FUN_0076619f(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  wchar_t *pwVar4;
  undefined1 *puVar5;
  uint uVar6;
  int aiStack_44 [3];
  undefined1 auStack_38 [4];
  uint auStack_34 [2];
  int aiStack_2c [4];
  uint *puStack_1c;
  uint local_8;
  
  local_8 = 0x7661aa;
  puStack_1c = (uint *)0x7661b3;
  (*DAT_00cc785a)();
  puStack_1c = (uint *)0x7661b9;
  iVar2 = (*DAT_00cc7806)();
  pcVar1 = DAT_00cc780a;
  if (iVar2 != 0) {
    puStack_1c = &local_8;
    aiStack_2c[3] = 0;
    aiStack_2c[2] = 0;
    aiStack_2c[1] = 2;
    auStack_34[1] = 0x7661d3;
    aiStack_2c[0] = iVar2;
    iVar3 = (*DAT_00cc780a)();
    if (iVar3 == 0) {
      auStack_34[1] = 0x7661dd;
      iVar3 = (*DAT_00cc7492)();
      if ((iVar3 == 0x7a) && (local_8 < 0x201)) {
        uVar6 = local_8 + 1 & 0xfffffffe;
        auStack_34[1] = 0x766203;
        iVar3 = -(uVar6 + 5 & 0xfffffffc);
        local_8 = uVar6;
        *(uint **)((int)auStack_34 + iVar3 + 4) = &local_8;
        *(uint *)((int)auStack_34 + iVar3) = uVar6;
        *(int *)(auStack_38 + iVar3) = (int)aiStack_2c + iVar3;
        *(undefined4 *)((int)aiStack_44 + iVar3 + 8) = 2;
        *(int *)((int)aiStack_44 + iVar3 + 4) = iVar2;
        puVar5 = (undefined1 *)((int)aiStack_44 + iVar3);
        *(undefined4 *)((int)aiStack_44 + iVar3) = 0x766212;
        iVar2 = (*pcVar1)();
        if (iVar2 != 0) {
          uVar6 = local_8 + 1;
          local_8 = uVar6 & 0xfffffffe;
          *(undefined2 *)((int)aiStack_2c + (uVar6 & 0xfffffffe) + iVar3) = 0;
          *(wchar_t **)(puVar5 + -4) = u_Service_0x_00c7f688;
          *(int *)((int)puVar5 + -8) = (int)aiStack_2c + iVar3;
          *(undefined4 *)(puVar5 + -0xc) = 0x766232;
          pwVar4 = _wcsstr(*(wchar_t **)(puVar5 + -8),*(wchar_t **)(puVar5 + -4));
          return (uint)(pwVar4 != (wchar_t *)0x0);
        }
      }
    }
  }
  return 0xffffffff;
}

