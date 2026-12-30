// FUN_008e4aa3 at 008e4aa3

void __fastcall FUN_008e4aa3(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_e8 [8];
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined2 local_cc;
  undefined4 local_ca;
  undefined2 local_c4;
  undefined2 local_c2;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b8;
  int local_b4;
  undefined1 local_b0 [8];
  uint local_a8;
  undefined2 local_a4;
  int *local_a2;
  int *local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  uint local_88;
  ushort *local_84;
  undefined1 local_80 [100];
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  piVar3 = param_1 + 0x7d5;
  local_9c = piVar3;
  if (*piVar3 != 0) {
    iVar2 = FUN_008d9341();
    if (((iVar2 == 0) || (iVar2 < 0)) || (*(int *)(*piVar3 + 0x30) < 0)) goto LAB_008e4d3b;
    *piVar3 = 0;
  }
  iVar2 = param_1[0x7d2];
  if (*(int *)(iVar2 + 0x14) == 0) {
    iVar2 = (**(code **)(*param_1 + 0x48))(piVar3);
    if (-1 < iVar2) {
      param_1[4] = 6;
    }
  }
  else {
    local_84 = (ushort *)(*(int *)(iVar2 + 0x14) * 0x108 + -0xc0 + iVar2);
    piVar3 = (int *)((uint)*(ushort *)(iVar2 + 0x10d6 + (uint)*local_84 * 4) +
                    *(int *)(iVar2 + 0x10d0));
    MultiByteToWideChar(0,0,(LPCSTR)(piVar3 + 3),-1,(LPWSTR)(param_1 + 0x7d6),0xff);
    FUN_008e2e44(*(undefined2 *)(param_1[0x7d2] + 0x10),local_e8);
    param_1[0x7d4] = *piVar3;
    param_1[0x7d3] = *(int *)(local_84 + 2);
    local_84 = (ushort *)FUN_008d96c4(&local_a8);
    iVar2 = FUN_00984ee7(&local_88,&local_90,&local_8c);
    if (((-1 < iVar2) && (local_88 <= local_a8)) && ((uint)(local_8c + local_90) <= local_88)) {
      local_98 = (local_88 - local_8c) + (int)local_84;
      local_c0 = 0xf;
      local_94 = local_98 - local_90;
      local_c4 = 1;
      local_c2 = 1;
      local_b8 = param_1[2000];
      local_b4 = param_1[0x7d1];
      local_bc = 0;
      iVar2 = FUN_00973c94(local_b0);
      if (iVar2 == 0) {
        piVar3 = param_1 + 0x7d6;
        do {
          iVar2 = *piVar3;
          piVar3 = (int *)((int)piVar3 + 2);
        } while ((short)iVar2 != 0);
        local_a4 = (undefined2)((int)piVar3 - ((int)param_1 + 0x1f5a) >> 1);
        local_a2 = param_1 + 0x7d6;
        local_e0 = 0;
        uStack_dc = 0;
        local_d8 = 0;
        uStack_d4 = 0;
        local_cc = 0;
        local_d0 = 100000000;
        local_ca = 0;
        FUN_004f783e(param_1[0x7d3],param_1[0x7d4],local_1c);
        memset(local_80,0,100);
        puVar1 = local_84;
        iVar2 = FUN_009859eb(param_1[2000],param_1[0x7d1],&local_c4,&local_a4,&local_e0,0,1,0x14,
                             local_1c,100,local_80,param_1[0x7d4],0,param_1[0x7d4],0,param_1,
                             local_84,local_88,local_94,local_90,local_98,local_8c);
        if (-1 < iVar2) {
          *(int *)(param_1[0x7d2] + 0x14) = *(int *)(param_1[0x7d2] + 0x14) + -1;
          *local_9c = (int)puVar1;
        }
      }
    }
  }
LAB_008e4d3b:
  FUN_0045228a();
  return;
}

