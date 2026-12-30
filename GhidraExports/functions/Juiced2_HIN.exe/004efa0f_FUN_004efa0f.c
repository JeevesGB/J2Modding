// FUN_004efa0f at 004efa0f

void __fastcall FUN_004efa0f(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar6;
  undefined4 extraout_ECX_01;
  undefined4 uVar7;
  int *piVar8;
  undefined1 auStack_3d4 [4];
  int local_3d0;
  int local_3cc;
  int local_3c8;
  undefined4 *local_3c4;
  int local_3c0;
  int local_3bc;
  int local_3b8;
  int local_3b4;
  int local_3b0 [200];
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_3d4;
  local_3b4 = param_1;
  local_3c8 = FUN_0056a1a0("menu",0);
  puVar1 = *(undefined4 **)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  local_3c4 = puVar1;
  iVar3 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar3);
  FUN_00554130(local_3c8);
  local_3d0 = *(int *)(DAT_007a08e8 + 0x80);
  local_3bc = FUN_00468393("BMW");
  local_3b8 = FUN_00468393("CENTRELINE");
  uVar2 = *(uint *)*puVar1;
  uVar4 = FUN_00463b8d("BMW");
  uVar7 = extraout_ECX;
  if ((uVar2 >> 8 & 0x7f) != uVar4) {
    uVar2 = *(uint *)*local_3c4;
    uVar4 = FUN_00463b8d("MINI");
    uVar7 = extraout_ECX_00;
    if ((uVar2 >> 8 & 0x7f) != uVar4) {
      local_3d0 = 0;
      do {
        iVar3 = *(int *)(DAT_007a08e8 + 0x84);
        local_3cc = 0;
        piVar8 = local_3b0;
        for (iVar6 = 200; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar8 = -1;
          piVar8 = piVar8 + 1;
        }
        iVar6 = 0;
        if (0 < (int)*(undefined4 **)(iVar3 + 0x4260)) {
          piVar8 = (int *)(iVar3 + 0xa28);
          local_3c4 = *(undefined4 **)(iVar3 + 0x4260);
          do {
            iVar6 = *piVar8;
            iVar5 = 0;
            local_3c0 = 0;
            if (local_3cc < 0) {
LAB_004efb58:
              local_3b0[local_3cc] = iVar6;
              local_3cc = local_3cc + 1;
            }
            else {
              do {
                if (local_3b0[iVar5] == iVar6) {
                  local_3c0 = 1;
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 <= local_3cc);
              if (local_3c0 == 0) goto LAB_004efb58;
            }
            piVar8 = piVar8 + 6;
            local_3c4 = (undefined4 *)((int)local_3c4 + -1);
          } while (local_3c4 != (undefined4 *)0x0);
        }
        if (local_3cc <= local_3d0) goto LAB_004efc3b;
        iVar6 = FUN_00468401(iVar6,iVar3,local_3d0);
        if (iVar6 != local_3bc) {
          if (iVar6 == local_3b8) {
            iVar5 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
            if ((*(uint *)**(undefined4 **)(iVar5 + 0x2a8) & 0x38000000) != 0x8000000)
            goto LAB_004efbf9;
          }
          FUN_004683ce(iVar3);
          FUN_00570730(extraout_ECX_01,local_90,"CARMENULOGOS_%s");
          FUN_00554d50(local_3c8,local_90,local_90,0,(float)iVar6,(char *)0x0,0,-1);
        }
LAB_004efbf9:
        local_3d0 = local_3d0 + 1;
      } while( true );
    }
  }
  FUN_00570730(uVar7,local_90,"CARMENULOGOS_%s");
  FUN_00554d50(local_3c8,local_90,local_90,0,(float)local_3bc,(char *)0x0,0,-1);
LAB_004efc3b:
  if ((int)*(uint *)(local_3b4 + 0xc) < *(int *)(local_3c8 + 0x194) - *(int *)(local_3c8 + 400) >> 2
     ) {
    FUN_00555530(*(uint *)(local_3b4 + 0xc));
  }
  __security_check_cookie(local_c ^ (uint)auStack_3d4);
  return;
}

