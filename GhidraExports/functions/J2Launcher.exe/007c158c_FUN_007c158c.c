// FUN_007c158c at 007c158c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007c158c(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_8c [116];
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puVar1 = param_1;
  iVar3 = 7;
  if (((param_1[0xf8] & 8) == 0) && (*(int *)(*(int *)(param_1 + 0xd8) + 0x94) == 0)) {
    local_8 = 0;
  }
  else {
    local_8 = 1;
  }
  iVar5 = *(int *)(param_1 + 0x3c);
  iVar2 = FUN_00769d9f(iVar5,10);
  if (iVar2 == 0) {
    uVar7 = 0x11f;
  }
  else {
    if (param_2 == 0) {
LAB_007c170e:
      if (*(int *)(*(int *)(puVar1 + 0xd8) + 0x94) != 0) {
        local_8 = 0;
        iVar2 = FUN_00765e7c(*(int *)(*(int *)(puVar1 + 0xd8) + 0x94));
        if (0 < iVar2) {
          do {
            param_2 = FUN_00765e8b(*(undefined4 *)(*(int *)(puVar1 + 0xd8) + 0x94),local_8);
            local_c = FUN_00761bd2(param_2,0);
            local_10 = local_c + 3 + iVar3;
            iVar2 = FUN_00769d9f(iVar5,local_10);
            if (iVar2 == 0) {
              uVar7 = 0x151;
              goto LAB_007c1825;
            }
            param_1 = (undefined1 *)(*(int *)(iVar5 + 4) + iVar3);
            *param_1 = (char)((uint)local_c >> 0x10);
            param_1[1] = (char)((uint)local_c >> 8);
            param_1[2] = (char)local_c;
            param_1 = param_1 + 3;
            FUN_00761bd2(param_2,&param_1);
            iVar3 = local_10;
            local_8 = local_8 + 1;
            iVar2 = FUN_00765e7c(*(undefined4 *)(*(int *)(puVar1 + 0xd8) + 0x94));
          } while (local_8 < iVar2);
        }
      }
      iVar2 = *(int *)(iVar5 + 4);
      iVar4 = iVar3 + -7;
      *(char *)(iVar2 + 4) = (char)((uint)iVar4 >> 0x10);
      *(char *)(iVar2 + 5) = (char)((uint)iVar4 >> 8);
      *(char *)(iVar2 + 6) = (char)iVar4;
      puVar1 = *(undefined1 **)(iVar5 + 4);
      iVar5 = iVar3 + -4;
      *puVar1 = 0xb;
      puVar1[1] = (char)((uint)iVar5 >> 0x10);
      puVar1[2] = (char)((uint)iVar5 >> 8);
      puVar1[3] = (char)iVar5;
      return iVar3;
    }
    if ((local_8 == 0) &&
       (iVar2 = FUN_00833ce8(local_8c,*(undefined4 *)(*(int *)(puVar1 + 0xd8) + 0xc),0,0),
       iVar2 == 0)) {
      uVar7 = 0x126;
      uVar6 = 0xb;
      goto LAB_007c182c;
    }
    local_c = FUN_00761bd2(param_2,0);
    iVar2 = FUN_00769d9f(iVar5,local_c + 10);
    while (iVar2 != 0) {
      param_1 = (undefined1 *)(*(int *)(iVar5 + 4) + iVar3);
      *param_1 = (char)((uint)local_c >> 0x10);
      param_1[1] = (char)((uint)local_c >> 8);
      param_1[2] = (char)local_c;
      param_1 = param_1 + 3;
      FUN_00761bd2(param_2,&param_1);
      iVar3 = iVar3 + 3 + local_c;
      if (local_8 != 0) goto LAB_007c170e;
      uVar7 = FUN_00763a2b(param_2);
      uVar7 = FUN_00763a35(param_2,uVar7);
      iVar2 = FUN_00763c23(uVar7);
      if (iVar2 == 0) {
LAB_007c1701:
        FUN_0083360f(local_8c);
        goto LAB_007c170e;
      }
      uVar7 = FUN_00763a2b(param_2,local_18);
      iVar2 = FUN_00761790(local_8c,1,uVar7);
      if (iVar2 < 1) goto LAB_007c1701;
      param_2 = local_14;
      FUN_00761bf4(local_14);
      local_c = FUN_00761bd2(param_2,0);
      iVar2 = FUN_00769d9f(iVar5,local_c + 3 + iVar3);
    }
    uVar7 = 0x12f;
  }
LAB_007c1825:
  uVar6 = 7;
LAB_007c182c:
  FUN_00762a94(0x14,0x93,uVar6,s___ssl_s3_both_c_00c8b4f8,uVar7);
  return 0;
}

