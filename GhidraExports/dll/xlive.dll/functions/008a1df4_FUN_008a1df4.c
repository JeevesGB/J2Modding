// FUN_008a1df4 at 008a1df4

void __fastcall FUN_008a1df4(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  int local_c;
  uint local_8;
  
  puVar1 = (undefined4 *)
           FUN_00543191(-(uint)((int)((ulonglong)(uint)param_1[2] * 0x10 >> 0x20) != 0) |
                        (uint)((ulonglong)(uint)param_1[2] * 0x10));
  iVar5 = 0;
  local_c = 0;
  if (puVar1 == (undefined4 *)0x0) {
    param_1[0xb] = -0x7ff8fff2;
  }
  else {
    local_8 = 0;
    puVar2 = puVar1;
    if (param_1[2] != 0) {
      do {
        iVar4 = param_1[3] + iVar5;
        if (*(int *)(iVar4 + 0x18) == 1) {
          local_c = local_c + 1;
          *puVar2 = *(undefined4 *)(iVar4 + 4);
          puVar2[1] = *(undefined4 *)(iVar4 + 8);
          puVar2[2] = *(undefined4 *)(iVar4 + 0xc);
          puVar2[3] = *(undefined4 *)(iVar4 + 0x10);
          puVar2 = puVar2 + 4;
        }
        local_8 = local_8 + 1;
        iVar5 = iVar5 + 0x1c;
      } while (local_8 < (uint)param_1[2]);
    }
    param_1[0xd] = 0;
    iVar5 = (**(code **)(*param_1 + 4))(puVar1,local_c,param_1 + 0x10,param_1 + 4);
    param_1[0xb] = iVar5;
    if (iVar5 == -0x7ffffff6) {
      DVar3 = GetTickCount();
      param_1[0xf] = DVar3;
      param_1[0xc] = 1;
    }
  }
  return;
}

