// FUN_0084293f at 0084293f

int __fastcall FUN_0084293f(int param_1)

{
  int iVar1;
  int unaff_ESI;
  u_long *puVar2;
  u_long uVar3;
  u_long local_4;
  
  local_4 = 0;
  uVar3 = 4;
  puVar2 = &local_4;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x4188) + 4))(puVar2,4,0);
  if (iVar1 < 0) {
    return -0x7fafffc0;
  }
  uVar3 = ntohl(uVar3);
  if (uVar3 == local_4) {
    if (unaff_ESI == 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x4188) + 0xc))(local_4,1,&local_4,puVar2,uVar3);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x4188) + 4))(unaff_ESI,local_4,0);
      if (iVar1 < 0) {
        return -0x7fafffc0;
      }
    }
    return 0;
  }
  return -0x7fafffa1;
}

