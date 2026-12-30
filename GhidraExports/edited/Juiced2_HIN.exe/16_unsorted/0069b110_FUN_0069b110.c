// FUN_0069b110 at 0069b110

/* WARNING: Removing unreachable block (ram,0x0069b362) */
/* WARNING: Removing unreachable block (ram,0x0069b413) */
/* WARNING: Removing unreachable block (ram,0x0069b41f) */
/* WARNING: Removing unreachable block (ram,0x0069b428) */

undefined4 __thiscall FUN_0069b110(void *this,float *param_1,undefined4 *param_2)

{
  float *pfVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  int local_44 [3];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [28];
  float local_c;
  float local_8;
  float local_4;
  
  local_44[1] = 0;
  switch(*(undefined4 *)this) {
  case 0:
    *param_1 = *(float *)((int)this + 4);
    param_1[1] = *(float *)((int)this + 8);
    param_1[2] = *(float *)((int)this + 0xc);
    return 1;
  case 1:
    break;
  case 2:
  case 5:
    *param_1 = *(float *)((int)this + 4);
    param_1[1] = *(float *)((int)this + 8);
    param_1[2] = *(float *)((int)this + 0xc);
    FUN_0069b110(*(void **)((int)this + 0x14),&local_c,unaff_EDI);
    *param_1 = *param_1 + local_c;
    param_1[1] = param_1[1] + local_8;
    param_1[2] = param_1[2] + local_4;
    return 1;
  case 3:
    *param_1 = *(float *)((int)this + 4);
    param_1[1] = *(float *)((int)this + 8);
    param_1[2] = *(float *)((int)this + 0xc);
    FUN_0069b110(*(void **)((int)this + 0x14),&local_c,unaff_EDI);
    *param_1 = *param_1 - local_c;
    param_1[1] = param_1[1] - local_8;
    param_1[2] = param_1[2] - local_4;
    return 1;
  case 4:
    *param_1 = *(float *)((int)this + 4);
    param_1[1] = *(float *)((int)this + 8);
    param_1[2] = *(float *)((int)this + 0xc);
    FUN_0069b110(*(void **)((int)this + 0x14),&local_c,unaff_EDI);
    return 1;
  case 6:
    FUN_00619650("looking at non existent object");
    iVar2 = FUN_0040d840();
    iVar2 = *(int *)(iVar2 + 4);
    *param_2 = *(undefined4 *)
                ((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 + iVar2 + 0x70);
    FUN_0042a282((int)auStack_38);
    iVar2 = FUN_0040d840();
    iVar2 = *(int *)(iVar2 + 4);
    param_2[1] = *(undefined4 *)
                  ((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 + iVar2 + 0x80);
    FUN_0042a282((int)auStack_30);
    iVar2 = FUN_0040d840();
    iVar2 = *(int *)(iVar2 + 4);
    param_2[2] = *(undefined4 *)
                  ((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 + iVar2 + 0x90);
    FUN_0042a282((int)auStack_28);
    return 1;
  default:
    return 1;
  }
  if (**(int **)((int)this + 0x10) == 2) {
    pfVar1 = (float *)(*(int **)((int)this + 0x10))[2];
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
    return 1;
  }
  FUN_0069a430(local_44);
  FUN_0044acb6();
  FUN_00499328();
  FUN_00499328();
  FUN_00499328();
  return 0;
}

